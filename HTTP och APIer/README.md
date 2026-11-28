# HTTP och APIer

När du öppnar en webbsida, kollar vädret i mobilen eller ser nya inlägg i en app hämtas data från en server på internet. Det sker med **HTTP**. Här lär du dig hur HTTP fungerar, vad ett API är och hur du hämtar data till din egen webbsida med JavaScript. Samma teknik använder du senare i temperaturprojektet, när webbsidan hämtar mätvärden från Firebase.

## Innehåll

1. [Vad är HTTP?](#1-vad-är-http)
2. [GET och POST](#2-get-och-post)
3. [Statuskoder](#3-statuskoder)
4. [Vad är ett API?](#4-vad-är-ett-api)
5. [JSON](#5-json)
6. [Synkron och asynkron kod](#6-synkron-och-asynkron-kod)
7. [Callbacks och setTimeout](#7-callbacks-och-settimeout)
8. [Promises](#8-promises)
9. [async och await](#9-async-och-await)
10. [Hämta data med fetch](#10-hämta-data-med-fetch)
11. [Felhantering](#11-felhantering)
12. [Visa data på webbsidan](#12-visa-data-på-webbsidan)
13. [Skicka data med POST](#13-skicka-data-med-post)

Övningarna finns i [Övningar/README.md](Övningar/README.md). Presentationen [Asynkron JavaScript](Asynkron%20JavaScript.pptx) går igenom asynkron kod och `fetch` (avsnitt 6–12).

---

## 1. Vad är HTTP?

HTTP (HyperText Transfer Protocol) är reglerna för hur en **klient** och en **server** pratar med varandra. Klienten är oftast webbläsaren och servern är en dator på internet som har det du vill ha. Klienten skickar en **förfrågan** (request) och servern skickar tillbaka ett **svar** (response). Det fungerar ungefär som att beställa i en restaurang: du beställer, köket lagar maten och servitören kommer tillbaka med den.

```text
Webbläsare (klient)                        Server
       |  --- Request: GET /v1/forecast ---->  |
       |                                       |
       |  <--- Response: 200 OK + data ------  |
```

En request innehåller bland annat en **adress** (URL) och en **metod** (t.ex. GET). En response innehåller en **statuskod** som säger hur det gick och själva **datan**, till exempel HTML eller JSON. `HTTPS` är samma sak som HTTP, fast krypterat så att ingen kan läsa med på vägen.

Du kan se alla requests en sida gör: tryck `F12` i Chrome, välj fliken **Network** och ladda om sidan.

Läs mer: [MDN – Översikt av HTTP](https://developer.mozilla.org/en-US/docs/Web/HTTP/Guides/Overview)

## 2. GET och POST

Metoden i en request säger vad klienten vill göra. De två vanligaste är **GET** (hämta data) och **POST** (skicka ny data). När du skriver en adress i webbläsaren gör den en GET-request. När du skickar ett formulär, till exempel en kommentar, används ofta POST.

| Metod    | Betydelse            | Exempel                         |
| -------- | -------------------- | ------------------------------- |
| `GET`    | Hämta data           | Hämta väderprognosen            |
| `POST`   | Skicka ny data       | Skapa ett nytt inlägg           |
| `PUT`    | Ändra befintlig data | Uppdatera din profil            |
| `DELETE` | Ta bort data         | Ta bort ett inlägg              |

En URL kan också innehålla **parametrar** efter ett `?`. De skickar med extra information, och flera parametrar skiljs åt med `&`:

```text
https://api.open-meteo.com/v1/forecast?latitude=59.61&longitude=16.55
\_____/ \________________/\__________/ \_____________________________/
protokoll     server         sökväg              parametrar
```

Läs mer: [MDN – HTTP-metoder](https://developer.mozilla.org/en-US/docs/Web/HTTP/Reference/Methods)

## 3. Statuskoder

Varje svar från servern har en **statuskod**, ett tal med tre siffror. Den första siffran säger vilken sorts svar det är: 2 betyder att det gick bra, 4 att klienten gjorde fel och 5 att servern fick problem. Du har säkert sett "404 Not Found" när en sida inte finns.

| Kod   | Namn                  | Betyder                                  |
| ----- | --------------------- | ---------------------------------------- |
| `200` | OK                    | Allt gick bra                            |
| `201` | Created               | Ny data har skapats (t.ex. efter POST)   |
| `400` | Bad Request           | Förfrågan var felaktig                   |
| `401` | Unauthorized          | Du måste logga in                        |
| `404` | Not Found             | Det du frågade efter finns inte          |
| `500` | Internal Server Error | Något gick fel på servern                |

Läs mer: [MDN – HTTP-statuskoder](https://developer.mozilla.org/en-US/docs/Web/HTTP/Reference/Status)

## 4. Vad är ett API?

Ett API (Application Programming Interface) är ett sätt för program att prata med varandra. Ett **webb-API** är en server som skickar **data** i stället för färdiga webbsidor. Din kod skickar en request till en adress och får tillbaka data som du sedan kan använda och visa som du vill. Många API:er är gratis och kräver ingen inloggning eller nyckel.

| API                                                   | Vad du får                     | Exempel på adress                                  |
| ----------------------------------------------------- | ------------------------------ | -------------------------------------------------- |
| [Open-Meteo](https://open-meteo.com/en/docs)           | Väder för en plats             | `https://api.open-meteo.com/v1/forecast?latitude=59.61&longitude=16.55&current=temperature_2m` |
| [JSONPlaceholder](https://jsonplaceholder.typicode.com/) | Påhittade todos, inlägg, användare | `https://jsonplaceholder.typicode.com/todos/1`     |
| [PokeAPI](https://pokeapi.co/)                         | Fakta om Pokémon               | `https://pokeapi.co/api/v2/pokemon/pikachu`        |
| [Dog CEO](https://dog.ceo/dog-api/)                    | Slumpade hundbilder            | `https://dog.ceo/api/breeds/image/random`          |

Testa: klistra in en av adresserna i webbläsaren. Du ser då exakt den data som din kod kommer att få.

Läs mer: [W3Schools – Web APIs](https://www.w3schools.com/js/js_api_intro.asp)

## 5. JSON

De flesta API:er skickar data som **JSON** (JavaScript Object Notation). JSON ser nästan ut som ett JavaScript-objekt, men är **text**. Nycklarna måste stå inom dubbla citattecken. Med `JSON.parse()` gör du om JSON-text till ett objekt, och med `JSON.stringify()` gör du om ett objekt till JSON-text.

Så här ser svaret från Open-Meteo ut (förkortat):

```json
{
  "latitude": 59.608196,
  "longitude": 16.553802,
  "current": {
    "time": "2026-11-28T11:45",
    "temperature_2m": 0.8,
    "wind_speed_10m": 9.7
  }
}
```

```js
const text = '{ "name": "Anna", "age": 17 }';
const person = JSON.parse(text); // text -> objekt
console.log(person.name); // Anna

const back = JSON.stringify(person); // objekt -> text
console.log(back); // {"name":"Anna","age":17}
```

Läs mer: [W3Schools – JSON](https://www.w3schools.com/js/js_json.asp)

## 6. Synkron och asynkron kod

**Synkron** kod körs en rad i taget, och varje rad väntar på att raden innan ska bli klar. Det fungerar bra så länge allt går snabbt. Men att hämta data från en server kan ta en sekund eller mer, och under tiden skulle hela sidan frysa. **Asynkron** kod löser det: JavaScript startar den långsamma uppgiften, fortsätter med resten av koden och tar hand om resultatet när det kommer.

| Synkron                               | Asynkron                                     |
| ------------------------------------- | -------------------------------------------- |
| Varje rad väntar på raden innan       | Nästa rad kan köras innan uppgiften är klar  |
| Långsamma uppgifter fryser sidan      | Sidan fortsätter att fungera medan man väntar |
| Exempel: räkna ut `2 + 2`             | Exempel: hämta data, läsa en databas, timer  |

Det finns tre sätt att skriva asynkron kod: **callbacks**, **Promises** och **async/await**. De kommer i den ordningen här nedan.

Läs mer: [MDN – Introduktion till asynkron JavaScript](https://developer.mozilla.org/en-US/docs/Learn_web_development/Extensions/Async_JS/Introducing)

## 7. Callbacks och setTimeout

En **callback** är en funktion som du skickar in till en annan funktion, så att den kan anropas senare. Den inbyggda funktionen `setTimeout()` tar en callback och ett antal **millisekunder** (1000 ms = 1 sekund). När tiden har gått anropas din funktion. Lägg märke till att raden efter `setTimeout` körs direkt, utan att vänta.

```js
function hello() {
  console.log("Hej efter 2 sekunder!");
}

setTimeout(hello, 2000);
console.log("Den här raden körs först!");

// Utskrift:
// Den här raden körs först!
// Hej efter 2 sekunder!
```

Om flera asynkrona steg ska ske efter varandra hamnar callbacks inuti callbacks, och koden blir svår att läsa. Det kallas **callback hell**, och det är därför Promises finns.

Läs mer: [W3Schools – Callbacks](https://www.w3schools.com/js/js_callback.asp) och [setTimeout](https://www.w3schools.com/js/js_timing.asp)

## 8. Promises

Ett **Promise** ("löfte") är ett objekt som lovar att ge dig ett värde i framtiden. Ett Promise är först **pending** (väntar). Sedan blir det antingen **fulfilled** (klart, med ett värde) eller **rejected** (misslyckat, med ett fel). Med `.then()` säger du vad som ska hända när värdet kommer och med `.catch()` vad som ska hända vid fel.

```js
function rollDice() {
  return new Promise((resolve, reject) => {
    setTimeout(() => {
      const number = Math.floor(Math.random() * 6) + 1;
      if (number === 1) {
        reject("Du slog en etta, försök igen!");
      } else {
        resolve(number);
      }
    }, 1000);
  });
}

rollDice()
  .then((number) => console.log("Du slog:", number))
  .catch((error) => console.log("Fel:", error));
```

`resolve(värde)` betyder "det gick bra, här är värdet" och `reject(fel)` betyder "det gick inte". Du kommer oftast **använda** Promises som andra har skapat, till exempel det som `fetch()` returnerar.

Läs mer: [W3Schools – Promises](https://www.w3schools.com/js/js_promise.asp)

## 9. async och await

`async` och `await` är ett enklare sätt att använda Promises. Du skriver `async` framför en funktion, och då får du använda `await` inuti den. `await` gör att funktionen väntar på att ett Promise blir klart och ger dig värdet direkt. Fel fångar du med `try` och `catch`. Koden blir lättare att läsa eftersom den ser ut som vanlig kod som körs uppifrån och ner.

```js
// Samma tärning som ovan, fast med async/await
async function play() {
  try {
    const number = await rollDice();
    console.log("Du slog:", number);
  } catch (error) {
    console.log("Fel:", error);
  }
}

play();
```

Läs mer: [W3Schools – Async/Await](https://www.w3schools.com/js/js_async.asp)

## 10. Hämta data med fetch

Med `fetch()` gör JavaScript en HTTP-request, som standard en GET. `fetch()` returnerar ett Promise, så vi använder `await`. Först får vi ett **response**-objekt, och sedan läser vi ut JSON-datan med `await response.json()`. Exemplet hämtar aktuellt väder i Västerås från Open-Meteo.

```js
const url =
  "https://api.open-meteo.com/v1/forecast?latitude=59.61&longitude=16.55&current=temperature_2m,wind_speed_10m";

async function getWeather() {
  const response = await fetch(url); // 1. skicka request, vänta på svar
  const data = await response.json(); // 2. gör om JSON till ett objekt

  console.log(data); // titta alltid på datan först!
  console.log(`Temperatur: ${data.current.temperature_2m} °C`);
  console.log(`Vind: ${data.current.wind_speed_10m} km/h`);
}

getWeather();
```

Tips: skriv ut hela `data` med `console.log()` först. Klicka på pilarna i konsolen för att se hur datan är uppbyggd, så hittar du vilka nycklar du ska använda.

Läs mer: [W3Schools – Fetch API](https://www.w3schools.com/js/js_api_fetch.asp) och [MDN – Using Fetch](https://developer.mozilla.org/en-US/docs/Web/API/Fetch_API/Using_Fetch)

## 11. Felhantering

Saker kan gå fel: datorn saknar internet, adressen är felstavad eller det du frågar efter finns inte. `fetch()` ger bara ett fel om det inte går att få kontakt med servern alls. Om servern svarar med till exempel `404` måste du själv kontrollera `response.ok`, som är `true` när statuskoden är 200–299. Med `throw` skapar du ett eget fel som hamnar i `catch`.

```js
async function getPokemon(name) {
  try {
    const response = await fetch(`https://pokeapi.co/api/v2/pokemon/${name}`);

    if (!response.ok) {
      throw new Error(`Servern svarade med status ${response.status}`);
    }

    const data = await response.json();
    console.log(`${data.name} väger ${data.weight / 10} kg`);
  } catch (error) {
    console.log("Något gick fel:", error.message);
  }
}

getPokemon("pikachu"); // pikachu väger 6 kg

// Testa sedan med en Pokémon som inte finns:
// getPokemon("kallekula"); // Något gick fel: Servern svarade med status 404
```

Fungerar det inte? Öppna `F12` → **Console** för att se felmeddelanden och **Network** för att se din request och dess statuskod.

Läs mer: [MDN – Kontrollera att fetch lyckades](https://developer.mozilla.org/en-US/docs/Web/API/Fetch_API/Using_Fetch#checking_response_status)

## 12. Visa data på webbsidan

Oftast vill du visa datan på sidan och inte bara i konsolen. Då kombinerar du `fetch` med DOM:en: hämta ett element med `document.querySelector()` och ändra dess `textContent`. Här hämtas vädret när man klickar på en knapp.

```html
<!DOCTYPE html>
<html lang="sv">
  <head>
    <meta charset="UTF-8" />
    <title>Vädret</title>
  </head>
  <body>
    <h1>Vädret i Västerås</h1>
    <button id="weather-button">Hämta väder</button>
    <p id="result">Klicka på knappen</p>

    <script src="script.js"></script>
  </body>
</html>
```

```js
// script.js
const url =
  "https://api.open-meteo.com/v1/forecast?latitude=59.61&longitude=16.55&current=temperature_2m";
const button = document.querySelector("#weather-button");
const result = document.querySelector("#result");

async function showWeather() {
  result.textContent = "Hämtar...";
  try {
    const response = await fetch(url);
    if (!response.ok) {
      throw new Error(`Status ${response.status}`);
    }
    const data = await response.json();
    result.textContent = `Just nu är det ${data.current.temperature_2m} °C`;
  } catch (error) {
    result.textContent = "Kunde inte hämta vädret.";
  }
}

button.addEventListener("click", showWeather);
```

Läs mer om DOM:en i [Document Object Model (DOM)](../Document-Object-Model%20%28DOM%29/README.md).

## 13. Skicka data med POST

För att **skicka** data använder du också `fetch()`, men lägger till ett andra argument med inställningar. Där anger du metoden `POST`, att datan är JSON och själva datan i `body`. Datan måste göras om till text med `JSON.stringify()`. JSONPlaceholder låtsas spara datan och svarar med statuskod `201`.

```js
async function createPost() {
  const newPost = { title: "Hej", body: "Mitt första inlägg", userId: 1 };

  const response = await fetch("https://jsonplaceholder.typicode.com/posts", {
    method: "POST",
    headers: { "Content-Type": "application/json" },
    body: JSON.stringify(newPost),
  });

  const data = await response.json();
  console.log(response.status, data); // 201 { title: "Hej", ..., id: 101 }
}

createPost();
```

Läs mer: [JSONPlaceholder – Guide](https://jsonplaceholder.typicode.com/guide/)

---

Nu är det dags för [övningarna](Övningar/README.md).
