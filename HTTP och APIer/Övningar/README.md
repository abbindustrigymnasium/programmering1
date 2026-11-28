# Övningar

Övningarna hör till genomgången i [HTTP och APIer](../README.md). Gör dem i ordning.

**Förberedelser:** Skapa en mapp med en `index.html` och en `script.js` precis som i [JavaScript – Testmiljö](../../Javascript/README.md#0-testmiljö). Öppna `index.html` i Chrome och titta i konsolen (`F12` → **Console**). I fliken **Network** kan du se dina requests och deras statuskoder.

## Innehåll

1. [setTimeout med callback](#övning-1-settimeout-med-callback)
2. [HTTP & APIer med Fetch](#övning-2-http--apier-med-fetch)
3. [Samma sak med ett annat API](#övning-3-gör-samma-sak-men-med-ett-annat-api)
4. [Visa data på webbsidan](#övning-4-visa-data-på-webbsidan)
5. [Felhantering](#övning-5-felhantering)

Övningar om att skapa egna Promises finns i [JavaScript-övningarna 1.13](../../Javascript/övningar/README.md#113-asynkron-javascript-promises).

---

## Övning 1. setTimeout med callback

Genomgång: [Callbacks och setTimeout](../README.md#7-callbacks-och-settimeout)

1. Skapa en funktion `hello()` som skriver ut "Hej om 5 sekunder!"
2. Använd den inbyggda funktionen `setTimeout()` så att `hello` anropas efter 5 sekunder (5000 millisekunder)
3. Skriv ut något med `console.log()` på raden **efter** `setTimeout`. Vilken text syns först i konsolen? Varför?

## Övning 2. HTTP & APIer med Fetch

Genomgång: [Hämta data med fetch](../README.md#10-hämta-data-med-fetch)

Du ska hämta data från [JSONPlaceholder](https://jsonplaceholder.typicode.com/), ett gratis test-API med påhittade todos (att göra-uppgifter), inlägg och användare.

1. Öppna <https://jsonplaceholder.typicode.com/todos> i webbläsaren och titta på datan. Vad är det för datatyp: ett objekt eller en lista?
2. Skapa en `async` funktion `getTodos()` som hämtar alla todos med `fetch` och `await` och skriver ut dem med `console.log()`
3. Skriv ut hur många todos det finns (`length`)
4. Skapa en funktion `getTodo(id)` som hämtar **en** todo, t.ex. `https://jsonplaceholder.typicode.com/todos/1`, och skriver ut dess `title`
5. Extra: skriv bara ut de todos som är klara (`completed` är `true`). Använd `filter()`.

**Kodstart:**

```js
async function getTodos() {
  const response = await fetch("https://jsonplaceholder.typicode.com/todos");
  const todos = await response.json();
  console.log(todos);
}

getTodos();
```

## Övning 3. Gör samma sak men med ett annat API

Genomgång: [Vad är ett API?](../README.md#4-vad-är-ett-api)

Välj ett av API:erna nedan (eller ett annat gratis API utan nyckel). Öppna adressen i webbläsaren först och ta reda på hur datan ser ut.

| API                                         | Exempel på adress                                                                         |
| ------------------------------------------- | ----------------------------------------------------------------------------------------- |
| [Open-Meteo](https://open-meteo.com/en/docs) | `https://api.open-meteo.com/v1/forecast?latitude=59.61&longitude=16.55&current=temperature_2m` |
| [PokeAPI](https://pokeapi.co/)               | `https://pokeapi.co/api/v2/pokemon/pikachu`                                               |
| [Dog CEO](https://dog.ceo/dog-api/)          | `https://dog.ceo/api/breeds/image/random`                                                 |
| [Polisen](https://polisen.se/om-polisen/om-webbplatsen/oppna-data/api-over-polisens-handelser/) | `https://polisen.se/api/events`                                  |

1. Hämta data från API:et med `fetch` och `async/await`
2. Skriv ut hela svaret med `console.log()`
3. Skriv ut minst två enskilda värden, t.ex. temperaturen och tiden, eller Pokémonens namn och vikt
4. Extra: ändra adressen så att du får data för en annan stad eller en annan Pokémon

## Övning 4. Visa data på webbsidan

Genomgång: [Visa data på webbsidan](../README.md#12-visa-data-på-webbsidan)

Bygg en liten sida som visar data från API:et du valde i övning 3.

1. Lägg till en knapp och ett tomt element (t.ex. `<p>` eller `<img>`) i `index.html`
2. Hämta datan när man klickar på knappen. Använd `addEventListener("click", ...)`.
3. Visa datan på sidan med `textContent`. Om du valde Dog CEO: sätt bildens `src` till adressen i `data.message`.
4. Extra: snygga till sidan med lite CSS eller Bootstrap

## Övning 5. Felhantering

Genomgång: [Felhantering](../README.md#11-felhantering)

1. Lägg till `try/catch` runt din kod från övning 4
2. Kontrollera `response.ok` och kasta ett fel med `throw new Error(...)` om det är `false`
3. Visa ett tydligt felmeddelande **på sidan** när något går fel
4. Testa att felhanteringen fungerar:
   - Stava fel i adressen, t.ex. `https://pokeapi.co/api/v2/pokemon/kallekula`. Vilken statuskod får du i fliken **Network**?
   - Stäng av internet (eller välj **Offline** i fliken Network) och klicka på knappen igen
