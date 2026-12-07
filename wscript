#
# This file is the default set of rules to compile a Pebble application.
#
# Feel free to customize this to your needs.
#
import os.path

top = '.'
out = 'build'


def options(ctx):
    ctx.load('pebble_sdk')


def configure(ctx):
    """
    This method is used to configure your build. ctx.load(`pebble_sdk`) automatically configures
    a build for each valid platform in `targetPlatforms`. Platform-specific configuration: add your
    change after calling ctx.load('pebble_sdk') and make sure to set the correct environment first.
    Universal configuration: add your change prior to calling ctx.load('pebble_sdk').
    """
    ctx.load('pebble_sdk')


def build(ctx):
    ctx.load('pebble_sdk')

    build_worker = os.path.exists('worker_src')
    binaries = []

    cached_env = ctx.env
    for platform in ctx.env.TARGET_PLATFORMS:
        ctx.env = ctx.all_envs[platform]
        ctx.set_group(ctx.env.PLATFORM_NAME)
        app_elf = '{}/pebble-app.elf'.format(ctx.env.BUILD_DIR)
        # development overrides: LIFE_AGE=n fixes Leo's age, LIFE_T=ms freezes a story frame (for screenshots)
        if os.environ.get('LIFE_AGE'):
            ctx.env.append_value('DEFINES', 'DEV_AGE=' + os.environ['LIFE_AGE'])
        if os.environ.get('LIFE_T'):
            ctx.env.append_value('DEFINES', 'DEV_T=' + os.environ['LIFE_T'])
        if os.environ.get('LIFE_STORY'):
            ctx.env.append_value('DEFINES', 'DEV_STORY=SID_' + os.environ['LIFE_STORY'].upper())
        if os.environ.get('LIFE_REEL') or os.environ.get('LIFE_REVIEW'):
            ctx.env.append_value('DEFINES', 'DEV_REEL=1')
        if os.environ.get('LIFE_REVIEW'):  # review watchapp: buttons step through the stories, number + name on screen
            ctx.env.append_value('DEFINES', 'DEV_REVIEW=1')
            ctx.env.append_value('DEFINES', 'DEV_REVIEW_START=' + os.environ.get('LIFE_REVIEW_START', '1'))
        if os.environ.get('LIFE_CAPTURE'):  # capture builds: story units per frame, frame index from the clock
            ctx.env.append_value('DEFINES', 'DEV_CAPTURE=' + os.environ['LIFE_CAPTURE'])
        if os.environ.get('LIFE_AUTO'):  # variety tests: a new glance 2 s after each one ends (watch the logs)
            ctx.env.append_value('DEFINES', 'DEV_AUTO=1')
        if os.environ.get('LIFE_MIN'):
            ctx.env.append_value('DEFINES', 'DEV_MIN=' + os.environ['LIFE_MIN'])
        ctx.pbl_build(source=ctx.path.ant_glob('src/c/**/*.c'), target=app_elf, bin_type='app')

        if build_worker:
            worker_elf = '{}/pebble-worker.elf'.format(ctx.env.BUILD_DIR)
            binaries.append({'platform': platform, 'app_elf': app_elf, 'worker_elf': worker_elf})
            ctx.pbl_build(source=ctx.path.ant_glob('worker_src/c/**/*.c'),
                          target=worker_elf,
                          bin_type='worker')
        else:
            binaries.append({'platform': platform, 'app_elf': app_elf})
    ctx.env = cached_env

    ctx.set_group('bundle')
    ctx.pbl_bundle(binaries=binaries,
                   js=ctx.path.ant_glob(['src/pkjs/**/*.js',
                                         'src/pkjs/**/*.json']),
                   js_entry_file='src/pkjs/index.js')
