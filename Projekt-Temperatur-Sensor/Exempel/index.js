// Webbsidan läser och skriver värden i Firebase Realtime Database.
// Firebase-biblioteket (version 9, "compat") laddas med script-taggar i index.html.
// Dokumentation: https://firebase.google.com/docs/database/web/start

// Your web app's Firebase configuration
// Byt ut hela objektet mot firebaseConfig från DITT Firebase-projekt:
// Project settings -> General -> Your apps -> webbappen (</>).
// Kontrollera att databaseURL finns med, annars hittar sidan inte databasen.
const firebaseConfig = {
  apiKey: "AIzaSyAK8AJmJPmUrHjPvKl486i99SE_Wfk0R_4",
  authDomain: "temp-projekt-220s.firebaseapp.com",
  projectId: "temp-projekt-220s",
  storageBucket: "temp-projekt-220s.appspot.com",
  messagingSenderId: "401787728103",
  appId: "1:401787728103:web:3f9f7614f1dae5d1c13242",
  databaseURL:
    "https://temp-projekt-220s-default-rtdb.europe-west1.firebasedatabase.app",
};

// Initialize Firebase
firebase.initializeApp(firebaseConfig);

// db är själva databasen
const db = firebase.database();

// Referenser (pekare) till sökvägar i databasen: /led, /counter och /person
var ledRef = db.ref("led");

var counterRef = db.ref("counter");

var personRef = db.ref("person");

// Hämtar värdet på /led EN gång när sidan laddas och visar rätt bild.
// snapshot.val() ger datan, t.ex. { led: true }
ledRef.once("value").then((snapshot) => {
  if (snapshot.val()) {
    let myCheckBox = document.getElementById("checkbox");
    myCheckBox.checked = snapshot.val().led;
    if (myCheckBox.checked) {
      document.getElementById("myImage").src = "light-bulb-on.png";
    } else {
      document.getElementById("myImage").src = "light-bulb-off.png";
    }
  }
});

// Lyssnar på /led och körs VARJE gång värdet ändras.
// Just nu görs ingenting med datan, det fixar du i Övning 1.
ledRef.on("value", (snapshot) => {
  const data = snapshot.val();
});

// Lyssnar på /person och skriver ut datan i konsolen (F12 i Chrome).
// Parametern kan heta vad som helst, här heter den nalle i stället för snapshot.
personRef.on("value", (nalle) => {
  const data = nalle.val();
  console.log(data);
});

// Körs när man klickar på reglaget (se onclick i index.html).
// Byter bild och skriver true eller false till /led/led
function turnOnOffLight() {
  let myCheckBox = document.getElementById("checkbox");

  if (myCheckBox.checked) {
    document.getElementById("myImage").src = "light-bulb-on.png";
    ledRef.update({ led: true });
    // personRef.update({ superkrafter: "Dansa Tango" });
  } else {
    document.getElementById("myImage").src = "light-bulb-off.png";
    ledRef.update({ led: false });
  }
}

// Körs när man klickar på knappen Change Counter.
// OBS: Värdet hamnar inte där Arduino-koden letar. Det lagar du i Övning 2.
function changeCounter() {
  var counter = document.querySelector("#counter");
  counterRef.update({ counter: counter.value });
}
