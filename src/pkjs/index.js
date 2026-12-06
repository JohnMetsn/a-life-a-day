// A Life a Day PKJS: the settings page can start a new life (today becomes Leo's birthday again).
function log(m) { console.log('[ALifeADay] ' + m); }
Pebble.addEventListener('ready', function () { log('ready'); });
Pebble.addEventListener('configmessage', function (e) {
  var m = e.data || {};
  if (m.type === 'reset') {
    Pebble.sendAppMessage({ RESET: 1 }, function () { e.respond({ ok: true }); }, function () { e.respond({ error: 'The watch did not answer. Open the watchface and try again.' }); });
  } else e.respond({ error: 'unknown' });
});
