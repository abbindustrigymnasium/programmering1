# Exempel-program som slår på och av lysdioden på ESP8266

Exemplet visar hela kedjan ESP8266 → Firebase → webbsida. På webbsidan finns ett reglage. När du slår på det skrivs `true` till sökvägen `/led/led` i Firebase. ESP8266 läser samma sökväg var 5:e sekund och tänder eller släcker sin inbyggda lysdiod. Hur du skapar Firebase-projektet och installerar biblioteket står i [projektets README](../README.md).

## Filerna

| Fil | Vad den gör |
|---|---|
| [index.html](index.html) | Webbsidan: en bild på en lampa, ett reglage och ett fält för räknaren. Laddar Firebase-biblioteket med `<script>`-taggar. |
| [index.js](index.js) | Ansluter till Firebase med `firebaseConfig`, läser och skriver `/led` och `/counter`. |
| [index.css](index.css) | Gör om en checkbox till ett reglage och centrerar innehållet. |
| [led_firebase_communication.ino](led_firebase_communication/led_firebase_communication.ino) | Arduino-koden för ESP8266. Läser `/led/led` och `/counter` och skriver ett testvärde. |
| `light-bulb-on.png`, `light-bulb-off.png` | Bilderna på lampan. |
| [chartjs-exempel.html](chartjs-exempel.html), [chartjs-exempel.js](chartjs-exempel.js) | Ett fristående exempel på ett linjediagram, se nedan. |

## Så kör du exemplet

1. Skapa ett eget Firebase-projekt med en Realtime Database, se [Skapa ett Firebase-projekt](../README.md#2-skapa-ett-firebase-projekt).
2. Byt ut `firebaseConfig` i `index.js` mot ditt eget.
3. Fyll i `FIREBASE_HOST`, `FIREBASE_AUTH`, `WIFI_SSID` och `WIFI_PASSWORD` i `led_firebase_communication.ino` och ladda upp koden till ESP8266.
4. Öppna `index.html` i Chrome, till exempel med **Live Server** i VS Code.
5. Slå på och av reglaget. Titta i Firebase-konsolen och i Serial Monitor (115200 baud) att värdet ändras.

Tänk på att den inbyggda lysdioden på ESP8266 är omvänd. Den lyser när värdet är `false`.

När exemplet fungerar kan du fortsätta med [övningarna](./Övningar/README.md) där du skickar och hämtar egna värden till och från Firebase.

## Diagram med Chart.js

I [chartjs-exempel.html](./chartjs-exempel.html) och [chartjs-exempel.js](./chartjs-exempel.js) finns ett enkelt exempel på hur man ritar ett linjediagram med [Chart.js](https://www.chartjs.org/). Öppna HTML-filen i webbläsaren och tryck på knappen för att lägga till påhittade mätvärden. Längst ner i JavaScript-filen finns bortkommenterad kod som visar hur man istället hämtar värdena från `/historik` i Firebase (se [Övning 6](Övningar/README.md#övning-6---spara-historik)).

Så fungerar diagrammet:

| Del i koden | Betyder |
|---|---|
| `new Chart(canvas, { ... })` | skapar diagrammet i `<canvas>`-elementet |
| `labels` | värdena på x-axeln, här klockslag |
| `datasets[0].data` | värdena på y-axeln, här temperaturer |
| `tempChart.update()` | ritar om diagrammet efter att du ändrat datan |

Läs mer: [Chart.js – Line Chart](https://www.chartjs.org/docs/latest/charts/line.html)
