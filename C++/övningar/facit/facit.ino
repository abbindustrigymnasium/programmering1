// Facit till C++-övningarna i Arduino IDE för ESP8266
//
// Så använder du facit:
// 1. Öppna den här filen i Arduino IDE och ladda upp den.
// 2. Övningarna i avsnitt 1 körs en gång från setup(). Skriv namnet på
//    den övning du vill se längst ner i setup(), t.ex. ovning_1_5_1();
// 3. Övningarna i avsnitt 2 körs om och om igen från loop(). Skriv namnet
//    på övningen i loop(), t.ex. ovning_2_2_1();
// 4. Öppna Serial Monitor med 115200 baud. Tryck på RST för att köra igen.
//
// Försök alltid själv först!

// ======================================================================
// 1.1 Variabler
// ======================================================================

void ovning_1_1_1() {
  String name = "Kalle Kula";
  int age = 18;
  bool hasDriverLicense = true;

  Serial.println(name);
  Serial.println(age);
  Serial.println(hasDriverLicense);  // 1 betyder true
}

void ovning_1_1_2() {
  String admin;
  String name = "John";
  admin = name;
  Serial.println(admin);  // John
}

void ovning_1_1_3() {
  String ourPlanetName = "Jorden";
  String currentUserName = "Kalle";
  Serial.println(ourPlanetName);
  Serial.println(currentUserName);
}

void ovning_1_1_4() {
  const int LED_PIN = 2;
  // LED_PIN = 5;  // fel: assignment of read-only variable 'LED_PIN'
  //               // en konstant går inte att ändra
  Serial.println(LED_PIN);
}

// ======================================================================
// 1.2 Datatyper
// ======================================================================

void ovning_1_2_1() {
  int a = 5;            // heltal
  float b = 3.14;       // decimaltal
  String c = "3.14";    // text, eftersom det står inom citattecken
  bool d = true;        // sant eller falskt
  char e = 'A';         // ett tecken, enkla citattecken

  Serial.println(a);
  Serial.println(b);
  Serial.println(c);
  Serial.println(d);
  Serial.println(e);
}

void ovning_1_2_2() {
  String namn = "Anna";
  int alder = 17;
  float langd = 1.75;
  char forstaBokstav = 'A';
  bool harHusdjur = true;

  Serial.println(namn);
  Serial.println(alder);
  Serial.println(langd);
  Serial.println(forstaBokstav);
  Serial.println(harHusdjur);
}

void ovning_1_2_3() {
  float temperatur = 22.5;
  int luftfuktighet = 41;
  String rum = "Labbet";
  bool flaktPa = false;

  Serial.print(rum);
  Serial.print(": ");
  Serial.print(temperatur);
  Serial.print(" grader, ");
  Serial.print(luftfuktighet);
  Serial.println(" % luftfuktighet");
  Serial.print("Fläkt på: ");
  Serial.println(flaktPa);
}

// ======================================================================
// 1.3 Operatorer
// ======================================================================

void ovning_1_3_1() {
  int tal1 = 5;
  int tal2 = 3;
  Serial.println(tal1 + tal2);  // 8
  Serial.println(tal1 - tal2);  // 2
  Serial.println(tal1 * tal2);  // 15
}

void ovning_1_3_2() {
  int a = 1;
  int b = 1;
  a++;
  b += 5;
  Serial.println(a);  // 2
  Serial.println(b);  // 6
}

void ovning_1_3_3() {
  int a = 2;
  int x = 1 + (a *= 2);  // a blir 4, sedan 1 + 4
  Serial.println(a);     // 4
  Serial.println(x);     // 5
}

void ovning_1_3_4() {
  Serial.println(5 / 2);      // 2, heltalsdivision
  Serial.println(5.0 / 2);    // 2.50
  Serial.println(5 / 2.0);    // 2.50
  Serial.println(5 % 2);      // 1, resten
  Serial.println((int) 5.7);  // 5, decimalerna tas bort (avrundas inte)
}

void ovning_1_3_5() {
  float celsius = 22.5;
  float fahrenheit = celsius * 9 / 5 + 32;
  Serial.print(celsius);
  Serial.print(" °C = ");
  Serial.print(fahrenheit);
  Serial.println(" °F");  // 22.50 °C = 72.50 °F

  // Med int celsius = 22 blir 22 * 9 / 5 = 39 (heltalsdivision),
  // så svaret blir 71 i stället för 71.6.
  int celsiusHeltal = 22;
  float fel = celsiusHeltal * 9 / 5 + 32;
  Serial.println(fel);  // 71.00
}

// ======================================================================
// 1.4 Jämförelser
// ======================================================================

void ovning_1_4_1() {
  String frukt1 = "apple";
  String frukt2 = "pineapple";

  Serial.println(5 > 4);            // 1 (true)
  Serial.println(frukt1 > frukt2);  // 0 (false), a kommer före p
  Serial.println(2 > 12);           // 0 (false)
  Serial.println(5 == 5);           // 1 (true)
  Serial.println(5 != 5);           // 0 (false)
}

// ======================================================================
// 1.5 If-satser
// ======================================================================

void ovning_1_5_1() {
  int age = 16;
  if (age >= 18) {
    Serial.println("Du får ta körkort");
  } else {
    Serial.println("Du får inte ta körkort!");
  }
}

void ovning_1_5_2() {
  String name = "Kalle";
  if (name == "Kalle") {
    Serial.println("Du heter Kalle");
  } else {
    Serial.println("Du heter inte Kalle!");
  }
}

void ovning_1_5_3() {
  String userAnswer = "C Plus Plus";
  if (userAnswer == "C Plus Plus") {
    Serial.println("Korrekt!");
  } else {
    Serial.println("Du vet inte? C Plus Plus!");
  }
}

void ovning_1_5_4() {
  int number = 5;  // testa även -3 och 0
  if (number > 0) {
    Serial.println(1);
  } else if (number < 0) {
    Serial.println(-1);
  } else {
    Serial.println(0);
  }
}

void ovning_1_5_5() {
  int a = 1;
  int b = 2;
  int result = (a + b < 4) ? 0 : 1;
  Serial.println(result);  // 0
}

void ovning_1_5_6() {
  float temperatur = 19.5;  // testa även 22 och 27
  if (temperatur < 20) {
    Serial.println("För kallt, starta elementet");
  } else if (temperatur > 25) {
    Serial.println("För varmt, starta fläkten");
  } else {
    Serial.println("Lagom");
  }
}

// ======================================================================
// 1.6 Loopar
// ======================================================================

void ovning_1_6_1() {
  for (int i = 1; i <= 10; i++) {
    Serial.println(i);
  }
}

void ovning_1_6_2() {
  int i = 1;
  while (i <= 10) {
    Serial.println(i);
    i++;
  }
}

void ovning_1_6_3() {
  Serial.println("Loop A:");  // 1 2 3 4
  int i = 0;
  while (++i < 5) {
    Serial.println(i);
  }

  Serial.println("Loop B:");  // 1 2 3 4 5
  int j = 0;
  while (j++ < 5) {
    Serial.println(j);
  }
}

void ovning_1_6_4() {
  // Båda looparna skriver 0 1 2 3 4.
  // i++ och ++i gör ingen skillnad här, eftersom värdet inte används i samma uttryck.
  for (int i = 0; i < 5; i++) {
    Serial.println(i);
  }
  for (int i = 0; i < 5; ++i) {
    Serial.println(i);
  }
}

void ovning_1_6_5() {
  for (int i = 2; i <= 10; i += 2) {
    Serial.println(i);
  }
}

void ovning_1_6_6() {
  int i = 0;
  while (i < 3) {
    Serial.print("number ");
    Serial.print(i);
    Serial.println("!");
    i++;
  }
}

void ovning_1_6_7() {
  for (int i = 10; i >= 1; i--) {
    Serial.println(i);
    delay(1000);
  }
  Serial.println("Start!");
}

// ======================================================================
// 1.7 Switch
// ======================================================================

void ovning_1_7_1() {
  char browser = 'E';
  if (browser == 'E') {
    Serial.println("You've got the Edge!");
  } else if (browser == 'C' || browser == 'F' || browser == 'S' || browser == 'O') {
    Serial.println("Okay we support these browsers too");
  } else {
    Serial.println("We hope that this page looks ok!");
  }
}

void ovning_1_7_2() {
  int a = 2;
  switch (a) {
    case 0:
      Serial.println(0);
      break;
    case 1:
      Serial.println(1);
      break;
    case 2:
    case 3:
      Serial.println("2,3");
      break;
  }
}

// ======================================================================
// 1.8 Funktioner
// ======================================================================

int add(int x) {
  return x + x;
}

void ovning_1_8_1() {
  Serial.println(add(5));  // 10
}

bool checkAge(int age) {
  if (age > 18) {
    return true;
  }
  Serial.println("Du är för ung tyvärr!");
  return false;
}

void ovning_1_8_2() {
  // Funktionerna fungerar likadant. När programmet kommer till return
  // lämnar det funktionen direkt, så raderna efter körs bara om age <= 18.
  Serial.println(checkAge(20));  // 1
  Serial.println(checkAge(15));  // Du är för ung tyvärr! och sedan 0
}

int minsta(int a, int b) {
  if (a < b) {
    return a;
  }
  return b;
}

void ovning_1_8_3() {
  Serial.println(minsta(2, 5));   // 2
  Serial.println(minsta(3, -1));  // -1
  Serial.println(minsta(1, 1));   // 1
}

int upphojt(int x, int n) {
  int resultat = 1;
  for (int i = 0; i < n; i++) {
    resultat *= x;
  }
  return resultat;
}

void ovning_1_8_4() {
  Serial.println(upphojt(2, 3));  // 8
  Serial.println(upphojt(3, 2));  // 9
  Serial.println(upphojt(5, 1));  // 5
}

float tillFahrenheit(float celsius) {
  return celsius * 9 / 5 + 32;
}

void skrivTemperatur(float celsius) {
  Serial.print(celsius);
  Serial.print(" °C = ");
  Serial.print(tillFahrenheit(celsius));
  Serial.println(" °F");
}

void ovning_1_8_5() {
  skrivTemperatur(0);     // 0.00 °C = 32.00 °F
  skrivTemperatur(22.5);  // 22.50 °C = 72.50 °F
  skrivTemperatur(100);   // 100.00 °C = 212.00 °F
}

// ======================================================================
// 1.9 Referenser och pekare
// ======================================================================

void ovning_1_9_1() {
  int x = 10;
  int& ref = x;  // ref är ett annat namn för x
  ref = 20;
  Serial.println(x);  // 20, eftersom ref och x är samma variabel
}

void ovning_1_9_2() {
  int y = 15;
  int* ptr = &y;  // ptr sparar adressen till y
  *ptr = 25;      // ändra värdet på den adressen
  Serial.println(y);  // 25
}

void byt(int& a, int& b) {
  int temp = a;
  a = b;
  b = temp;
}

void ovning_1_9_3() {
  int x = 1;
  int y = 2;
  byt(x, y);
  Serial.println(x);  // 2
  Serial.println(y);  // 1
  // Utan & får funktionen kopior av x och y. Då byter den plats på
  // kopiorna, och x och y är fortfarande 1 och 2.
}

// ======================================================================
// 1.10 Klasser
// ======================================================================

// Övning 1.10.1–1.10.2: klassen innan den fick en konstruktor
class GlassUtanKonstruktor {
public:
  String smak;
  int kulor;
};

void ovning_1_10_1() {
  GlassUtanKonstruktor glass1;
  glass1.smak = "Choklad";
  glass1.kulor = 2;
  Serial.print(glass1.smak);
  Serial.print(": ");
  Serial.println(glass1.kulor);
}

void ovning_1_10_2() {
  GlassUtanKonstruktor glass1;
  glass1.smak = "Choklad";
  glass1.kulor = 2;
  GlassUtanKonstruktor glass2;
  glass2.smak = "Jordgubb";
  glass2.kulor = 3;
  GlassUtanKonstruktor glass3;
  glass3.smak = "Vanilj";
  glass3.kulor = 1;

  Serial.print(glass1.smak); Serial.print(": "); Serial.println(glass1.kulor);
  Serial.print(glass2.smak); Serial.print(": "); Serial.println(glass2.kulor);
  Serial.print(glass3.smak); Serial.print(": "); Serial.println(glass3.kulor);

  glass2.kulor = 4;
  Serial.print(glass2.smak); Serial.print(": "); Serial.println(glass2.kulor);
  // glass1 ändrades inte. Varje objekt har sina egna värden.
}

// Övning 1.10.3–1.10.6: den färdiga klassen
class Glass {
public:
  String smak;
  int kulor;

  Glass(String s, int k) {  // 1.10.3 konstruktor
    smak = s;
    kulor = k;
  }

  int pris() {  // 1.10.5
    return kulor * 15;
  }

  void beskriv() {  // 1.10.4 och 1.10.5
    Serial.print(smak);
    Serial.print(": ");
    Serial.print(kulor);
    Serial.print(" kulor, ");
    Serial.print(pris());
    Serial.println(" kr");
  }

  void laggTillKula() {  // 1.10.6
    kulor++;
  }
};

void ovning_1_10_3_till_6() {
  Glass glass1("Choklad", 2);
  Glass glass2("Jordgubb", 3);
  Glass glass3("Vanilj", 1);

  glass1.beskriv();  // Choklad: 2 kulor, 30 kr
  glass2.beskriv();  // Jordgubb: 3 kulor, 45 kr
  glass3.beskriv();  // Vanilj: 1 kulor, 15 kr

  glass1.laggTillKula();
  glass1.laggTillKula();
  glass1.beskriv();  // Choklad: 4 kulor, 60 kr
}

// Övning 1.10.7: ett exempel på en egen klass
class Hund {
public:
  String namn;
  String ras;

  Hund(String n, String r) {
    namn = n;
    ras = r;
  }

  void presentera() {
    Serial.print("Jag heter ");
    Serial.print(namn);
    Serial.print(" och är en ");
    Serial.println(ras);
  }
};

void ovning_1_10_7() {
  Hund hund1("Fido", "tax");
  Hund hund2("Bella", "labrador");
  hund1.presentera();
  hund2.presentera();
}

class Animal {
public:
  String name;
  String color;
  int age;

  void sound() {
    Serial.print(name);
    Serial.println(" säger mjau!");
  }

  void sleep() {
    Serial.print(name);
    Serial.println(" sover. Zzz...");
  }
};

void ovning_1_10_8() {
  Animal cat;
  cat.name = "Misse";
  cat.color = "grå";
  cat.age = 3;

  Serial.println(cat.name);
  Serial.println(cat.color);
  Serial.println(cat.age);
  cat.sound();
  cat.sleep();
}

class User {
public:
  String name;
  String surname;
};

void ovning_1_10_9() {
  User user;
  user.name = "John";
  user.surname = "Smith";
  user.name = "Pete";
  Serial.print(user.name);
  Serial.print(" ");
  Serial.println(user.surname);  // Pete Smith
}

class Salaries {
public:
  int John = 100;
  int Ann = 160;
  int Pete = 130;
};

void ovning_1_10_10() {
  Salaries salaries;
  int sum = salaries.John + salaries.Ann + salaries.Pete;
  Serial.println(sum);  // 390
}

// ======================================================================
// 1.11 Arrayer
// ======================================================================

void ovning_1_11_1() {
  String namn[] = {"Ali", "Bea", "Cem"};
  const int ANTAL = 3;
  for (int i = 0; i < ANTAL; i++) {
    Serial.println(namn[i]);
  }
}

void ovning_1_11_2() {
  String frukter[] = {"Apples", "Pear", "Orange"};
  frukter[1] = "Banana";
  Serial.println(frukter[0]);  // Apples, det första elementet har index 0
  Serial.println(frukter[1]);  // Banana
  Serial.println(frukter[2]);  // Orange
}

float temperaturer[] = {21.5, 22.0, 23.5, 22.5, 20.5};
const int ANTAL_MATNINGAR = 5;

void ovning_1_11_3() {
  float summa = 0;
  for (int i = 0; i < ANTAL_MATNINGAR; i++) {
    summa += temperaturer[i];
  }
  float medel = summa / ANTAL_MATNINGAR;
  Serial.println(medel);  // 22.00
}

void ovning_1_11_4() {
  float hogsta = temperaturer[0];
  float lagsta = temperaturer[0];
  int hogstaIndex = 0;

  for (int i = 1; i < ANTAL_MATNINGAR; i++) {
    if (temperaturer[i] > hogsta) {
      hogsta = temperaturer[i];
      hogstaIndex = i;
    }
    if (temperaturer[i] < lagsta) {
      lagsta = temperaturer[i];
    }
  }

  Serial.print("Varmast: ");
  Serial.println(hogsta);       // 23.50
  Serial.print("Kallast: ");
  Serial.println(lagsta);       // 20.50
  Serial.print("Index för varmast: ");
  Serial.println(hogstaIndex);  // 2
}

// ======================================================================
// 2. Arduino – de här körs om och om igen från loop()
// ======================================================================

// Den inbyggda lysdioden är omvänd: LOW tänder, HIGH släcker.
void tand() {
  digitalWrite(LED_BUILTIN, LOW);
}

void slack() {
  digitalWrite(LED_BUILTIN, HIGH);
}

// ---------- 2.1 setup() och loop() ----------

int varv = 0;  // ligger utanför loop() så att värdet sparas mellan varven

void ovning_2_1_1() {
  varv++;
  Serial.print("Varv: ");
  Serial.println(varv);
  delay(1000);
  // Ligger variabeln inne i loop() skapas den på nytt varje varv,
  // och då skrivs Varv: 1 ut hela tiden.
}

void ovning_2_1_2() {
  // "Hej från setup" skrivs en gång (och en gång till när du trycker RST).
  // "Hej från loop" skrivs varannan sekund så länge kortet har ström.
  Serial.println("Hej från loop");
  delay(2000);
}

// ---------- 2.2 Lysdioden på kortet ----------

void ovning_2_2_1() {
  tand();
  delay(1000);
  slack();
  delay(1000);
}

const int PAUS = 1000;  // prova 500, 100 och 50

void ovning_2_2_2() {
  tand();
  delay(PAUS);
  slack();
  delay(PAUS);
  // Runt 20–50 ms ser det ut som att lysdioden lyser hela tiden.
}

void blinka(int antal) {
  for (int i = 0; i < antal; i++) {
    tand();
    Serial.println("Blink!");
    delay(300);
    slack();
    delay(300);
  }
}

void ovning_2_2_3() {
  blinka(3);
  delay(2000);
}

void kort() {
  tand();
  delay(200);
  slack();
  delay(200);
}

void lang() {
  tand();
  delay(600);
  slack();
  delay(200);
}

void ovning_2_2_4() {
  for (int i = 0; i < 3; i++) kort();
  for (int i = 0; i < 3; i++) lang();
  for (int i = 0; i < 3; i++) kort();
  delay(2000);
}

// ---------- 2.3 Knappen på kortet ----------

const int KNAPP = D3;  // FLASH-knappen på ESP8266-kortet

void ovning_2_3_1() {
  int knapp = digitalRead(KNAPP);
  Serial.println(knapp);  // 0 (LOW) när du trycker, annars 1 (HIGH)
  delay(200);
}

int forraKnapp = HIGH;  // knappens värde förra varvet

void ovning_2_3_2() {
  int knapp = digitalRead(KNAPP);

  if (knapp == LOW) {
    tand();
  } else {
    slack();
  }

  if (knapp != forraKnapp) {  // bara när värdet ändras
    if (knapp == LOW) {
      Serial.println("Tryckt");
    } else {
      Serial.println("Inte tryckt");
    }
    forraKnapp = knapp;
  }
}

int antalTryck = 0;

void ovning_2_3_3() {
  int knapp = digitalRead(KNAPP);

  if (forraKnapp == HIGH && knapp == LOW) {  // ett nytt tryck
    antalTryck++;
    Serial.print("Antal tryck: ");
    Serial.println(antalTryck);

    if (antalTryck % 2 == 0) {
      tand();
    } else {
      slack();
    }
    delay(50);  // så att ett tryck inte räknas flera gånger
  }
  forraKnapp = knapp;
}

void ovning_2_3_4() {
  int knapp = digitalRead(KNAPP);

  if (forraKnapp == HIGH && knapp == LOW) {
    int tal = random(1, 7);  // 1 till 6
    Serial.print("Tärningen visar: ");
    Serial.println(tal);
    blinka(tal);
  }
  forraKnapp = knapp;
}

// ---------- 2.4 Tid med millis() ----------

unsigned long senastUtskrift = 0;

void ovning_2_4_1() {
  if (millis() - senastUtskrift >= 1000) {
    senastUtskrift = millis();
    Serial.print("Igång i ");
    Serial.print(millis() / 1000);
    Serial.println(" sekunder");
  }
}

unsigned long senast = 0;  // när lysdioden ändrades senast
bool lyser = false;

void blinkaUtanDelay(unsigned long intervall) {
  if (millis() - senast >= intervall) {
    senast = millis();
    lyser = !lyser;
    if (lyser) {
      tand();
    } else {
      slack();
    }
  }
}

void ovning_2_4_2() {
  blinkaUtanDelay(1000);
}

void ovning_2_4_3() {
  blinkaUtanDelay(2000);

  int knapp = digitalRead(KNAPP);
  if (forraKnapp == HIGH && knapp == LOW) {
    Serial.println("Knappen trycktes!");
  }
  forraKnapp = knapp;
  // Med delay(1000) i stället märks inte trycket förrän delay är klar,
  // eller inte alls om du hinner släppa knappen.
}

// ---------- 2.5 Läsa från Serial Monitor ----------

void ovning_2_5_1() {
  if (Serial.available() > 0) {
    String text = Serial.readStringUntil('\n');
    text.trim();
    Serial.println("Du skrev: " + text);
  }
}

void ovning_2_5_2() {
  if (Serial.available() > 0) {
    String text = Serial.readStringUntil('\n');
    text.trim();

    if (text == "på") {
      tand();
    } else if (text == "av") {
      slack();
    } else if (text == "blinka") {
      blinka(3);
    } else {
      Serial.println("Okänt kommando");
    }
  }
}

int hemligtTal = 0;
int forsok = 0;

void ovning_2_5_3() {
  if (hemligtTal == 0) {  // nytt spel
    hemligtTal = random(1, 101);
    forsok = 0;
    Serial.println("Jag tänker på ett tal mellan 1 och 100. Gissa!");
  }

  if (Serial.available() > 0) {
    String text = Serial.readStringUntil('\n');
    text.trim();
    int gissning = text.toInt();
    forsok++;

    if (gissning > hemligtTal) {
      Serial.println("För högt!");
    } else if (gissning < hemligtTal) {
      Serial.println("För lågt!");
    } else {
      Serial.print("Rätt! Du behövde ");
      Serial.print(forsok);
      Serial.println(" försök.");
      hemligtTal = 0;  // börja om
    }
  }
}

// ---------- 2.6 En klass för lysdioden ----------

class Lampa {
public:
  int pin;
  bool omvand;  // true för LED_BUILTIN, som lyser på LOW

  Lampa(int p) {  // 2.6.1
    pin = p;
    omvand = true;
  }

  Lampa(int p, bool o) {  // 2.6.2
    pin = p;
    omvand = o;
  }

  void starta() {
    pinMode(pin, OUTPUT);
    slack();
  }

  void tand() {
    digitalWrite(pin, omvand ? LOW : HIGH);
  }

  void slack() {
    digitalWrite(pin, omvand ? HIGH : LOW);
  }

  void blinka(int antal) {
    for (int i = 0; i < antal; i++) {
      tand();
      delay(300);
      slack();
      delay(300);
    }
  }
};

Lampa lampa(LED_BUILTIN);  // omvänd
Lampa ledD5(D5, false);    // extern lysdiod med resistor på D5, inte omvänd
bool lamporStartade = false;

void ovning_2_6_1() {
  if (!lamporStartade) {
    lampa.starta();
    lamporStartade = true;
  }
  lampa.blinka(2);
  delay(1000);
}

void ovning_2_6_2() {
  if (!lamporStartade) {
    lampa.starta();
    ledD5.starta();
    lamporStartade = true;
  }
  lampa.tand();
  ledD5.slack();
  delay(500);
  lampa.slack();
  ledD5.tand();
  delay(500);
}

// ======================================================================
// setup() och loop()
// ======================================================================

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println();

  pinMode(LED_BUILTIN, OUTPUT);
  slack();
  pinMode(KNAPP, INPUT_PULLUP);
  randomSeed(analogRead(A0));

  // Skriv namnet på övningen du vill köra här (avsnitt 1):
  ovning_1_1_1();
}

void loop() {
  // Skriv namnet på övningen du vill köra här (avsnitt 2), t.ex.:
  // ovning_2_2_1();
}
