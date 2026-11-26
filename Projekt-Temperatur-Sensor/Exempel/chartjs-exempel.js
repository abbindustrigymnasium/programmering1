// Exempel på hur man ritar ett linjediagram med Chart.js
// Dokumentation: https://www.chartjs.org/docs/latest/

// 1. Hämta canvas-elementet som diagrammet ska ritas i
const canvas = document.getElementById("tempChart");

// 2. Data som ska visas
// labels hamnar på x-axeln och data på y-axeln, de hör ihop parvis
const tider = ["08:00", "08:05", "08:10", "08:15", "08:20"];
const temperaturer = [19.5, 20.1, 20.8, 21.2, 21.0];

// 3. Skapa diagrammet
const tempChart = new Chart(canvas, {
  type: "line", // Testa att byta till "bar" för ett stapeldiagram
  data: {
    labels: tider,
    datasets: [
      {
        label: "Temperatur (°C)",
        data: temperaturer,
        borderColor: "rgb(228, 87, 46)",
        backgroundColor: "rgba(228, 87, 46, 0.2)",
        fill: true, // Fyll ytan under linjen
        tension: 0.3, // Gör linjen lite rundad (0 = raka streck)
      },
    ],
  },
  options: {
    scales: {
      x: {
        title: { display: true, text: "Tid" },
      },
      y: {
        title: { display: true, text: "°C" },
      },
    },
  },
});

// 4. Lägga till ett nytt värde i diagrammet
function laggTillVarde(tid, temperatur) {
  tempChart.data.labels.push(tid);
  tempChart.data.datasets[0].data.push(temperatur);

  // Visa bara de 10 senaste värdena, ta bort det äldsta
  if (tempChart.data.labels.length > 10) {
    tempChart.data.labels.shift();
    tempChart.data.datasets[0].data.shift();
  }

  // Diagrammet ritas inte om av sig självt, det måste man be om
  tempChart.update();
}

// Låtsas-sensor: hittar på en temperatur och använder klockslaget just nu
function laggTillSlumpVarde() {
  const tid = new Date().toLocaleTimeString();
  const temperatur = Math.round((18 + Math.random() * 6) * 10) / 10; // 18.0 - 24.0
  laggTillVarde(tid, temperatur);
}

// 5. Hämta värdena från Firebase istället (se Övning 6 - Spara historik)
// Lägg till Firebase-script-taggarna i HTML-filen och ditt firebaseConfig
// från index.js. Ta sedan bort kommentarerna nedan.
// Varje gång historiken ändras byts all data i diagrammet ut.
//
// firebase.initializeApp(firebaseConfig);
// const db = firebase.database();
//
// db.ref("historik").limitToLast(10).on("value", (snapshot) => {
//   const nyaTider = [];
//   const nyaTemperaturer = [];
//
//   snapshot.forEach((child) => {
//     const matning = child.val();
//     nyaTider.push(new Date(matning.tidsstampel).toLocaleTimeString());
//     nyaTemperaturer.push(matning.temperatur);
//   });
//
//   tempChart.data.labels = nyaTider;
//   tempChart.data.datasets[0].data = nyaTemperaturer;
//   tempChart.update();
// });
