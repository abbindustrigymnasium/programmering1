// Exempel: ESP8266 läser och skriver värden i Firebase Realtime Database.
// - Läser /led/led (true/false) och tänder eller släcker den inbyggda lysdioden.
// - Läser /counter (ett heltal), skriver ut det och sätter det sedan till 60.
// - Skriver talet 5 till /Room/2022-10-25/Temp/1210 (bara ett exempel på att skriva).
//
// Bibliotek: "Firebase ESP8266 Client" av Mobizt (installeras via Library Manager).

#include "FirebaseESP8266.h"  // Inkluderar biblioteket för Firebase
#include <ESP8266WiFi.h>      // Inkluderar biblioteket för WiFi-funktioner

// Definiera Firebase-host och autentisering
// FIREBASE_HOST: Database-URL:en från fliken Data i Realtime Database,
//                utan "https://" och utan "/" på slutet,
//                t.ex. "mitt-projekt-default-rtdb.europe-west1.firebasedatabase.app"
// FIREBASE_AUTH: Web API Key från Project settings -> General
#define FIREBASE_HOST ""      // Här ska du ange din Firebase-host dvs url till databasen
#define FIREBASE_AUTH ""      // Här ska du ange din Firebase-autentisering dvs web api nyckeln

// Definiera WiFi-uppgifter (ESP8266 kan bara ansluta till 2,4 GHz-nätverk)
#define WIFI_SSID "Hitachigymnasiet_2.4"  // WiFi-namn
#define WIFI_PASSWORD "mittwifiarsabra" // WiFi-lösenord

// Skapa Firebase Data-objekt. Det används i alla anrop till Firebase och
// innehåller värdet som hämtades, eller felmeddelandet om något gick fel.
FirebaseData firebaseData;
int counter = 0; // En räknare för att hålla koll på loopens iterationer

void setup() {
  Serial.begin(115200); // Startar seriell kommunikation med en baudrate på 115200
  pinMode(LED_BUILTIN, OUTPUT); // Sätter den inbyggda LED:n som utgång
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD); // Ansluter till WiFi-nätverket
  Serial.print("Connecting to Wi-fi");

  // Väntar på att WiFi ska ansluta
  while (WiFi.status() != WL_CONNECTED) {
    Serial.print("."); // Skriver ut punkter medan den väntar
    delay(300); // Väntar 300 ms
  }

  Serial.println();
  Serial.print("Connected with IP: "); // Skriver ut den lokala IP-adressen
  Serial.println(WiFi.localIP());
  Serial.println();

  // Initierar Firebase med host och autentisering
  Firebase.begin(FIREBASE_HOST, FIREBASE_AUTH);
  Firebase.reconnectWiFi(true); // Återansluter till WiFi automatiskt vid förlust
}

void loop() {
  delay(5000); // Väntar 5 sekunder mellan varje iteration
  counter = counter + 1; // Ökar räknaren med 1

  // Hämtar en boolean från Firebase för att styra LED:n
  // getBool returnerar true om hämtningen lyckades. Om den misslyckas kan du
  // skriva ut orsaken med Serial.println(firebaseData.errorReason());
  if (Firebase.getBool(firebaseData, "/led/led")) {
      if (firebaseData.dataType() == "boolean") {
          Serial.println(firebaseData.boolData()); // Skriver ut värdet från Firebase (1 = true, 0 = false)
          // OBS: Den inbyggda lysdioden på NodeMCU är omvänd. Den lyser på LOW (false)
          // och är släckt på HIGH (true). Därför lyser den när lampan på webbsidan är avslagen.
          digitalWrite(LED_BUILTIN, firebaseData.boolData()); // Sätter LED:n baserat på värdet
      }
  }

  // Hämtar ett heltal från Firebase och skriver ut det
  // Värdet måste ligga direkt på /counter och vara ett tal (inte text), se Övning 2.
  if (Firebase.getInt(firebaseData, "/counter")) {
   if (firebaseData.dataType() == "int") {
      int val = firebaseData.intData(); // Hämtar heltalsvärdet
      Serial.println(val); // Skriver ut värdet
      delay(3000); // Väntar 3 sekunder
      Firebase.setInt(firebaseData, "/counter", 60); // Sätter värdet till 60 i Firebase
    }
  }

  // Sätter ett heltal i Firebase under en specifik väg (tas bort i Övning 3)
  Firebase.setInt(firebaseData, "/Room/2022-10-25/Temp/1210", 5);
}
