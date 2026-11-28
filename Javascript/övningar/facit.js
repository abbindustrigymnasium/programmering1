// Facit till JavaScript-övningarna (övningar/README.md)
//
// Varje övning är en egen funktion. Anropa den du vill testa längst ner i filen.
// Filen kan köras i webbläsaren (via en <script>-tagg) eller med Node: node facit.js
//
// OBS: Övningar som använder prompt() har ett hårdkodat värde i stället,
// så att filen även fungerar i Node. I webbläsaren kan du byta tillbaka till prompt().

// ---------- 1.1 Variabler ----------

// Övning 1.1.1 – Grundläggande variabler
function ovning111() {
  let name = "Kalle Kula";
  let age = 18;
  let hasDriverLicense = true;

  console.log(name, age, hasDriverLicense);
}

// Övning 1.1.2 – Kopiera variabler
function ovning112() {
  let admin;
  let name;
  name = "John";
  admin = name;
  console.log(admin); // John
}

// Övning 1.1.3 – Variabelnamn
function ovning113() {
  let planetName = "Jorden";
  let visitorName = "Anna";
  console.log(planetName, visitorName);
}

// Övning 1.1.4 – Konstanter
function ovning114() {
  const pi = 3.14;
  try {
    pi = 8; // ger fel: en const får inte ändras
  } catch (error) {
    console.log("Fel:", error.message); // Assignment to constant variable.
  }
  console.log(pi); // 3.14
  // Svar: en konstant (const) kan inte få ett nytt värde. Utan try/catch stoppas programmet.
}

// ---------- 1.2 Datatyper ----------

// Övning 1.2.1 – Gissa datatypen
function ovning121() {
  console.log(typeof undefined); // "undefined"
  console.log(typeof 0); // "number"
  console.log(typeof 3.14); // "number"
  console.log(typeof "3.14"); // "string"
  console.log(typeof true); // "boolean"
  console.log(typeof "foo"); // "string"
  console.log(typeof Math); // "object"
  console.log(typeof null); // "object" (ett känt fel i JavaScript)
  console.log(typeof (5 > 4)); // "boolean"
}

// ---------- 1.3 Operatorer ----------

// Övning 1.3.1 – Räkna med två tal
function ovning131() {
  let tal1 = 5;
  let tal2 = 3;
  console.log(tal1 + tal2); // 8
  console.log(tal1 - tal2); // 2
  console.log(tal1 * tal2); // 15
}

// Övning 1.3.2 – ++ före och efter
function ovning132() {
  let a = 1;
  let b = 1;
  let c = ++a; // a ökas först, sedan får c värdet
  let d = b++; // d får värdet först, sedan ökas b
  console.log(a, b, c, d); // 2 2 2 1
}

// Övning 1.3.3 – Tilldelningsoperatorer
function ovning133() {
  let a = 2;
  let x = 1 + (a *= 2); // a blir 4, sedan 1 + 4
  console.log(a, x); // 4 5
}

// Övning 1.3.4 – Text och tal
function ovning134() {
  console.log("" + 1 + 0); // "10"
  // "" + 1 blir texten "1", och "1" + 0 blir texten "10"
}

// ---------- 1.4 Jämförelser ----------

// Övning 1.4.1 – Jämförelseoperatorer
function ovning141() {
  console.log(5 > 4); // true
  console.log("apple" > "pineapple"); // false ("a" kommer före "p")
  console.log("2" > "12"); // true (text jämförs tecken för tecken: "2" > "1")
}

// ---------- 1.5 If-satser ----------

// Övning 1.5.1 – Körkort
function ovning151() {
  let age = 16;
  if (age >= 18) {
    console.log("Du får ta körkort");
  } else {
    console.log("Du får inte ta körkort!");
  }
}

// Övning 1.5.2 – Heter du Kalle?
function ovning152() {
  let name = "Kalle"; // i webbläsaren: prompt("Vad heter du?")
  if (name === "Kalle") {
    console.log("Du heter Kalle");
  } else {
    console.log("Du heter inte Kalle!");
  }
}

// Övning 1.5.3 – Namnet JavaScript
function ovning153() {
  let answer = "ECMAScript"; // i webbläsaren: prompt("Vad är det officiella namnet på JavaScript?")
  if (answer === "ECMAScript") {
    console.log("Korrekt!");
  } else {
    console.log("Du vet inte? ECMAScript!");
  }
}

// Övning 1.5.4 – Positivt, negativt eller noll
function ovning154() {
  let value = Number("-7"); // i webbläsaren: Number(prompt("Skriv ett tal"))
  if (value > 0) {
    console.log(1);
  } else if (value < 0) {
    console.log(-1);
  } else {
    console.log(0);
  }
}

// Övning 1.5.5 – Skriv om med ? :
function ovning155() {
  let a = 1;
  let b = 2;
  let result = a + b < 4 ? "Below" : "Over";
  console.log(result); // Below
}

// ---------- 1.6 Loopar: while och for ----------

// Övning 1.6.1 – For-loop
function ovning161() {
  for (let i = 1; i <= 10; i++) {
    console.log(i);
  }
}

// Övning 1.6.2 – While-loop
function ovning162() {
  let i = 1;
  while (i <= 10) {
    console.log(i);
    i++;
  }
}

// Övning 1.6.3 – Vad skriver while-looparna ut?
function ovning163() {
  // 1. ++i ökar först och jämför sedan: skriver ut 1, 2, 3, 4
  let i = 0;
  while (++i < 5) {
    console.log(i);
  }

  // 2. i++ jämför först och ökar sedan: skriver ut 1, 2, 3, 4, 5
  let j = 0;
  while (j++ < 5) {
    console.log(j);
  }
  // Svar: nej, den andra loopen skriver ut en siffra till (5).
}

// Övning 1.6.4 – Vad skriver for-looparna ut?
function ovning164() {
  // Båda skriver ut 0, 1, 2, 3, 4.
  // Steget (i++ eller ++i) körs efter varje varv, så det spelar ingen roll här.
  for (let i = 0; i < 5; i++) {
    console.log(i);
  }
  for (let i = 0; i < 5; ++i) {
    console.log(i);
  }
}

// Övning 1.6.5 – Jämna tal
function ovning165() {
  for (let i = 2; i <= 10; i += 2) {
    console.log(i);
  }

  // Alternativ med %
  for (let i = 2; i <= 10; i++) {
    if (i % 2 === 0) {
      console.log(i);
    }
  }
}

// Övning 1.6.6 – Byt for mot while
function ovning166() {
  let i = 0;
  while (i < 3) {
    console.log(`number ${i}!`);
    i++;
  }
}

// ---------- 1.7 Switch-satsen ----------

// Övning 1.7.1 – Byt switch mot if
function ovning171() {
  let browser = "Chrome";
  if (browser === "Edge") {
    console.log("You've got the Edge!");
  } else if (
    browser === "Chrome" ||
    browser === "Firefox" ||
    browser === "Safari" ||
    browser === "Opera"
  ) {
    console.log("Okay we support these browsers too");
  } else {
    console.log("We hope that this page looks ok!");
  }
}

// Övning 1.7.2 – Byt if mot switch
function ovning172() {
  let a = Number("2"); // i webbläsaren: Number(prompt("Skriv ett tal"))
  switch (a) {
    case 0:
      console.log(0);
      break;
    case 1:
      console.log(1);
      break;
    case 2:
    case 3:
      console.log("2,3");
      break;
  }
}

// ---------- 1.8 Funktioner ----------

// Övning 1.8.1 – Enkel funktion
function ovning181() {
  function add(x) {
    return x + x;
  }
  console.log(add(5)); // 10
}

// Övning 1.8.2 – Funktion med if-sats
function ovning182() {
  // 1. Nej, båda varianterna fungerar likadant. När return körs avslutas
  //    funktionen direkt, så raden efter if-satsen körs bara om age <= 18.
  function checkAge(age) {
    if (age > 18) {
      return true;
    }
    console.log("Du är för ung tyvärr!");
  }
  console.log(checkAge(20)); // true
  console.log(checkAge(15)); // "Du är för ung tyvärr!" och sedan undefined

  // 2. Med villkorsoperatorn på en rad
  function checkAgeShort(age) {
    return age > 18 ? true : console.log("Du är för ung tyvärr!");
  }
  console.log(checkAgeShort(20)); // true
  checkAgeShort(15); // Du är för ung tyvärr!
}

// Övning 1.8.3 – Funktionen min(a, b)
function ovning183() {
  function min(a, b) {
    if (a < b) {
      return a;
    }
    return b;
  }
  console.log(min(2, 5)); // 2
  console.log(min(3, -1)); // -1
  console.log(min(1, 1)); // 1
}

// Övning 1.8.4 – Funktionen pow(x, n)
function ovning184() {
  function pow(x, n) {
    let result = 1;
    for (let i = 0; i < n; i++) {
      result *= x;
    }
    return result;
  }
  console.log(pow(2, 3)); // 8
  console.log(pow(3, 2)); // 9
  console.log(pow(5, 1)); // 5
}

// ---------- 1.9 Objekt ----------

// Övning 1.9.1 – Ett djur-objekt
function ovning191() {
  const cat = {
    name: "Misse",
    color: "grå",
    age: 3,
    sound() {
      console.log("Mjau!");
    },
    sleep() {
      console.log(`${this.name} sover...`);
    },
  };

  cat.owner = "Smith";

  console.log(cat.name, cat.color, cat.age, cat.owner);
  cat.sound();
  cat.sleep();
}

// Övning 1.9.2 – Hello objekt
function ovning192() {
  const user = {};
  user.name = "John";
  user.surname = "Smith";
  user.name = "Pete";
  delete user.name;
  console.log(user); // { surname: "Smith" }
}

// Övning 1.9.3 – Är objektet tomt?
function ovning193() {
  function isEmpty(obj) {
    return Object.keys(obj).length === 0;
  }

  let schedule = {};
  console.log(isEmpty(schedule)); // true
  schedule["8:30"] = "get up";
  console.log(isEmpty(schedule)); // false
}

// Övning 1.9.4 – Summera lönerna
function ovning194() {
  let salaries = {
    John: 100,
    Ann: 160,
    Pete: 130,
  };

  let sum = 0;
  for (const key in salaries) {
    sum += salaries[key];
  }
  console.log(sum); // 390
}

// Övning 1.9.5 – Dubbla alla tal
function ovning195() {
  function multiplyNumeric(obj) {
    for (const key in obj) {
      if (typeof obj[key] === "number") {
        obj[key] = obj[key] * 2;
      }
    }
  }

  let menu = {
    width: 200,
    height: 300,
    title: "My menu",
  };
  multiplyNumeric(menu);
  console.log(menu); // { width: 400, height: 600, title: "My menu" }
}

// ---------- 1.10 Listor (Arrays) ----------

// Övning 1.10.1 – Namnen i gruppen
function ovning1101() {
  const group = ["Anna", "Ali", "Sara", "Erik"];
  for (let i = 0; i < group.length; i++) {
    console.log(group[i]);
  }
}

// Övning 1.10.2 – Är det en kopia?
function ovning1102() {
  let fruits = ["Apples", "Pear", "Orange"];
  let shoppingCart = fruits;
  shoppingCart.push("Banana");
  console.log(fruits.length); // 4
  // Svar: shoppingCart är ingen kopia. Båda variablerna pekar på samma array,
  // så när vi lägger till "Banana" i shoppingCart ändras även fruits.
}

// Övning 1.10.3 – Array-metoder
function ovning1103() {
  const styles = ["Jazz", "Blues"];
  console.log(styles.join(", "));

  styles.push("Rock-n-Roll");
  console.log(styles.join(", "));

  styles[Math.floor(styles.length / 2)] = "Classics";
  console.log(styles.join(", "));

  const first = styles.shift();
  console.log("Borttaget:", first); // Jazz
  console.log(styles.join(", "));

  styles.unshift("Rap", "Reggae");
  console.log(styles.join(", "));
}

// ---------- 1.11 Arrow functions ----------

// Övning 1.11.1 – Funktionen max(a, b)
function ovning1111() {
  const max = (a, b) => {
    if (a > b) {
      return a;
    }
    return b;
  };

  // Kortare variant på en rad
  const maxShort = (a, b) => (a > b ? a : b);

  console.log(max(2, 5)); // 5
  console.log(max(3, -1)); // 3
  console.log(maxShort(1, 1)); // 1
}

// ---------- 1.12 Array filter ----------

// Övning 1.12.1 – Filtrera användare efter ålder
function ovning1121() {
  const users = [
    { name: "Anna", age: 25 },
    { name: "Karl", age: 16 },
    { name: "Sara", age: 18 },
    { name: "Erik", age: 15 },
  ];

  const adults = users.filter((user) => user.age >= 18);
  console.log(adults); // Anna och Sara
}

// ---------- 1.13 Asynkron JavaScript ----------

// Övning 1.13.1 – Skapa ett Promise
function ovning1131() {
  function waitForSeconds(seconds) {
    return new Promise((resolve) => {
      setTimeout(resolve, seconds * 1000);
    });
  }

  return waitForSeconds(2).then(() => {
    console.log("2 sekunder har gått!");
  });
}

// Övning 1.13.2 – Använd .then()
function ovning1132() {
  function getRandomNumber() {
    return new Promise((resolve) => {
      setTimeout(() => {
        const number = Math.floor(Math.random() * 100) + 1;
        resolve(number);
      }, 1000);
    });
  }

  return getRandomNumber().then((number) => {
    console.log("Slumptal:", number);
    if (number > 50) {
      console.log("Talet är större än 50!");
    } else {
      console.log("Talet är 50 eller mindre!");
    }
  });
}

// Övning 1.13.3 – Använd async/await
function ovning1133() {
  function fetchUserData(userId) {
    return new Promise((resolve) => {
      setTimeout(() => {
        resolve({
          id: userId,
          name: "Anna Andersson",
          age: 25,
        });
      }, 1000);
    });
  }

  async function displayUserInfo(userId) {
    try {
      const user = await fetchUserData(userId);
      console.log(`Namn: ${user.name}`);
      console.log(`Ålder: ${user.age}`);
    } catch (error) {
      console.log("Något gick fel:", error);
    }
  }

  return displayUserInfo(1);
}

// ---------- 1.14 Klasser (OOP) ----------

// Övning 1.14.1–1.14.6 – Klassen Glass (färdig version)
class Glass {
  constructor(smak, kulor) {
    this.smak = smak;
    this.kulor = kulor;
  }

  pris() {
    return this.kulor * 15;
  }

  beskriv() {
    console.log(`${this.smak}: ${this.kulor} kulor, ${this.pris()} kr`);
  }

  laggTillKula() {
    this.kulor++;
  }
}

function ovning1141till1146() {
  // 1.14.1
  const glass1 = new Glass("Choklad", 2);
  console.log(glass1.smak, glass1.kulor);

  // 1.14.2 – varje objekt har sina egna värden, så glass1 ändras inte
  const glass2 = new Glass("Jordgubb", 3);
  const glass3 = new Glass("Vanilj", 1);
  glass2.kulor = 4;
  console.log(glass1, glass2, glass3);

  // 1.14.3 och 1.14.4
  glass1.beskriv(); // Choklad: 2 kulor, 30 kr
  glass2.beskriv(); // Jordgubb: 4 kulor, 60 kr
  glass3.beskriv(); // Vanilj: 1 kulor, 15 kr

  // 1.14.5
  glass1.laggTillKula();
  glass1.laggTillKula();
  glass1.beskriv(); // Choklad: 4 kulor, 60 kr

  // 1.14.6
  const glassar = [glass1, glass2, glass3];
  let total = 0;
  for (const glass of glassar) {
    glass.beskriv();
    total += glass.pris();
  }
  console.log(`Totalt: ${total} kr`); // Totalt: 135 kr
}

// Övning 1.14.7 – Egen klass (ett exempel)
function ovning1147() {
  class Hund {
    constructor(namn, ras) {
      this.namn = namn;
      this.ras = ras;
    }

    skall() {
      console.log(`${this.namn} (${this.ras}) säger: Voff!`);
    }
  }

  const hund1 = new Hund("Fido", "labrador");
  const hund2 = new Hund("Bella", "tax");
  hund1.skall();
  hund2.skall();
}

// ---------- Kör övningar ----------
// Ta bort // framför de övningar du vill köra.

ovning111();
// ovning121();
// ovning1103();
// ovning1141till1146();
// ovning1133();
