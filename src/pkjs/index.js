// A Life a Day PKJS: the light at a look, and starting a new life (today becomes Leo's birthday again).
function log(m) { console.log('[ALifeADay] ' + m); }
Pebble.addEventListener('ready', function () { log('ready'); });
Pebble.addEventListener('configmessage', function (e) {
  var m = e.data || {};
  if (m.type === 'get') e.respond({ lamp: localStorage.getItem('life.lamp') !== '0' });
  else if (m.type === 'lamp') {
    Pebble.sendAppMessage({ S_LAMP: m.on ? 1 : 0 }, function () { localStorage.setItem('life.lamp', m.on ? '1' : '0'); e.respond({ ok: true }); },
      function () { e.respond({ error: 'The watch did not answer. Open the watchface and try again.' }); });
  } else if (m.type === 'reset') {
    Pebble.sendAppMessage({ RESET: 1 }, function () { e.respond({ ok: true }); }, function () { e.respond({ error: 'The watch did not answer. Open the watchface and try again.' }); });
  } else e.respond({ error: 'unknown' });
});
