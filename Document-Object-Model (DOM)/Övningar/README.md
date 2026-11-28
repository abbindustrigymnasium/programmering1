# DOM Övningar

## Instruktioner

1. Skapa en HTML-fil för varje övning: `dom-övning1.html`, `dom-övning2.html` och så vidare.
2. Kopiera HTML-koden från övningen. Skriv din JavaScript i `<script>`-taggen längst ner i `<body>`, eller i en egen `.js`-fil som du länkar in där.
3. Öppna filen i Chrome och tryck **F12**. Fliken **Console** visar det du skriver ut med `console.log()` och eventuella felmeddelanden.
4. Ladda upp dina filer till GitHub när du är klar.

Allt du behöver finns i [DOM-genomgången](../README.md). Använd `querySelector()` och `addEventListener()` om inget annat står.

---

## Övning 1 - Hitta element

**Mål:** Hitta element på sidan med `querySelector()` och `querySelectorAll()`.

**HTML-kod:**

```html
<!DOCTYPE html>
<html lang="sv">
  <body>
    <div id="rubrik">Elever:</div>
    <ul>
      <li>Ali</li>
      <li>Sara</li>
    </ul>
    <h4 class="info">Det var alla elever</h4>
    <p class="info">Tack för att du tittade in</p>

    <script>
      // Din kod här
    </script>
  </body>
</html>
```

**Uppgift:**

1. Hitta `<div>`-elementet med `querySelector("#rubrik")` och skriv ut dess text med `console.log()`.
2. Hitta alla `<li>` med `querySelectorAll("li")`. Skriv ut hur många de är med `.length`.
3. Loopa igenom alla `<li>` med `forEach` och skriv ut texten i var och en.
4. Hitta alla element med klassen `info` och skriv ut texten i var och en.

**Vad ska hända:** I konsolen ska du se `Elever:`, `2`, `Ali`, `Sara`, `Det var alla elever` och `Tack för att du tittade in`.

**Bonus:** Skriv ut `.tagName` för varje element med klassen `info`. Vad får du?

---

## Övning 2 - Hitta element inuti andra element

**Mål:** Kombinera selectors för att hitta rätt element när sidan innehåller många liknande element.

**HTML-kod:**

```html
<!DOCTYPE html>
<html lang="sv">
  <body>
    <form id="sok">
      <label>Sök på sidan: <input type="text" name="sokord" /></label>
      <button type="submit">Sök</button>
    </form>

    <hr />

    <form id="besokare">
      <table id="alder-tabell">
        <tr>
          <td>Ålder:</td>
          <td>
            <label><input type="radio" name="alder" value="ung" /> under 18</label>
            <label><input type="radio" name="alder" value="vuxen" /> 18–50</label>
            <label><input type="radio" name="alder" value="senior" /> över 50</label>
          </td>
        </tr>
        <tr>
          <td>Övrigt:</td>
          <td>
            <input type="text" name="info1" />
            <input type="text" name="info2" />
            <input type="text" name="info3" />
          </td>
        </tr>
      </table>
      <button type="submit">Sök</button>
    </form>

    <script>
      // Din kod här
    </script>
  </body>
</html>
```

**Uppgift:** Hitta elementen nedan och skriv ut vart och ett med `console.log()`.

1. Tabellen med `id="alder-tabell"`
2. Alla `<label>` inuti tabellen (det ska vara 3 stycken)
3. Det första `<td>` i tabellen (med texten "Ålder:")
4. Formuläret med `id="sok"`
5. Det första `<input>` i formuläret `besokare`
6. Det sista `<input>` i formuläret `besokare`

**Tips:**

- Ett mellanslag i en selector betyder "inuti": `"#alder-tabell label"` hittar alla `<label>` inuti tabellen.
- `querySelector()` ger alltid det **första** elementet som passar.
- Det sista elementet i en lista får du med `lista[lista.length - 1]`.

**Bonus:** Räkna hur många radioknappar det finns på sidan med selectorn `'input[type="radio"]'`.

---

## Övning 3 - Data-attribut

**Mål:** Läsa och ändra ett data-attribut.

**HTML-kod:**

```html
<!DOCTYPE html>
<html lang="sv">
  <body>
    <div data-meny="musik">Välj genre</div>

    <script>
      // Din kod här
    </script>
  </body>
</html>
```

**Uppgift:**

1. Hitta elementet som har attributet `data-meny` med `querySelector("[data-meny]")`.
2. Läs av värdet med `getAttribute("data-meny")` och skriv ut det med `console.log()`.
3. Ändra värdet till `film` med `setAttribute()`.
4. Skriv ut värdet igen och kontrollera att det har ändrats.

**Tips:** Högerklicka på texten och välj **Inspektera**. Då ser du att attributet har ändrats i Elements-fliken.

---

## Övning 4 - Gör externa länkar orange

**Mål:** Loopa igenom element och ändra stilen på dem som uppfyller ett villkor.

En länk är **extern** om dess `href` innehåller `://`, t.ex. `https://google.com`. En länk som `/tutorial` pekar på en sida på samma webbplats.

**HTML-kod:**

```html
<!DOCTYPE html>
<html lang="sv">
  <body>
    <h2>Länkar</h2>
    <ul>
      <li><a href="http://google.com">http://google.com</a></li>
      <li><a href="/tutorial">/tutorial</a></li>
      <li><a href="local/path">local/path</a></li>
      <li><a href="ftp://ftp.com/my.zip">ftp://ftp.com/my.zip</a></li>
      <li><a href="http://nodejs.org">http://nodejs.org</a></li>
      <li><a href="http://internal.com/test">http://internal.com/test</a></li>
    </ul>

    <script>
      // Din kod här
    </script>
  </body>
</html>
```

**Uppgift:**

1. Hämta alla `<a>` med `querySelectorAll()`.
2. Loopa igenom dem med `forEach`.
3. Läs av länkens adress med `getAttribute("href")`.
4. Om adressen innehåller `://` (använd `.includes("://")`): sätt `style.color = "orange"`.

**Vad ska hända:** Fyra länkar blir orange: google.com, ftp.com, nodejs.org och internal.com. `/tutorial` och `local/path` behåller sin vanliga färg.

**Tips:** Använd `getAttribute("href")` och inte `.href`. Egenskapen `.href` gör om alla länkar till hela adresser, t.ex. `file:///.../tutorial`, och då innehåller alla `://`.

**Bonus:** Lägg till en CSS-klass `.extern` med orange färg i en `<style>`-tagg och använd `classList.add("extern")` i stället för `style.color`.

---

## Övning 5 - Tre sätt att koppla en knapp till en funktion

**Mål:** Lära dig de tre olika sätten att koppla ett klick till en funktion.

**Förväntat resultat:** Du förstår skillnaden mellan `onclick` i HTML, `onclick` i JavaScript och `addEventListener()`.

**Uppgift:**
Skapa 3 knappar och 3 funktioner. Varje funktion ska skriva ut ett eget meddelande i konsolen med `console.log()`. Varje knapp ska kopplas till sin funktion på ett **eget sätt**.

**Steg:**

1. **Knapp 1 – `onclick` direkt i HTML:**
   Skriv attributet `onclick="knapp1()"` direkt på `<button>`-elementet.
2. **Knapp 2 – Tilldela en funktion från JavaScript:**
   Hämta knappen med `querySelector()` och tilldela funktionen till dess `onclick`-egenskap: `knapp.onclick = knapp2;`
3. **Knapp 3 – `addEventListener()`:**
   Hämta knappen med `querySelector()` och koppla funktionen med `knapp.addEventListener("click", knapp3);`

**Vad ska hända:** När du klickar på en knapp skrivs rätt meddelande ut i konsolen, t.ex. "Knapp 1 klickad (onclick i HTML)".

**HTML-kod:**

```html
<!DOCTYPE html>
<html lang="sv">
  <body>
    <h1>Tre sätt att koppla events</h1>

    <button id="btn1">Knapp 1</button>
    <button id="btn2">Knapp 2</button>
    <button id="btn3">Knapp 3</button>

    <script>
      // Din kod här
    </script>
  </body>
</html>
```

**Tips:**

- Vid sätt 2 och 3 skriver du funktionens namn **utan** parenteser (`knapp2`, inte `knapp2()`). Med parenteser körs funktionen direkt i stället för vid klick.
- Om du tilldelar `onclick` en gång till skrivs den första funktionen över. Med `addEventListener()` kan du koppla flera funktioner till samma knapp.
- `addEventListener()` är det sätt vi använder i kursen, eftersom det håller isär HTML och JavaScript.

**Bonus:**
Koppla en andra funktion till knapp 3 med `addEventListener()` och se att båda körs. Försök sedan göra samma sak med `onclick` på knapp 2. Vad händer?

---

## Övning 6 - Klick som ändrar sidan

**Mål:** Låta knappar ändra färg, visa och dölja text och lägga till nya element.

**HTML-kod:**

```html
<!DOCTYPE html>
<html lang="sv">
  <head>
    <style>
      .dold {
        display: none;
      }
      #tidLista li {
        background: #f0f0f0;
        margin: 5px 0;
        padding: 10px;
        border-radius: 5px;
        list-style: none;
      }
    </style>
  </head>
  <body>
    <h1>Interaktiv webbsida</h1>

    <button id="fargKnapp">Byt bakgrundsfärg</button>
    <button id="visaKnapp">Visa/dölj text</button>
    <button id="tidKnapp">Lägg till tid</button>

    <p id="hemligText" class="dold">Den här texten kan visas och döljas!</p>

    <h3>Tider:</h3>
    <ul id="tidLista"></ul>

    <script>
      // Din kod här
    </script>
  </body>
</html>
```

**Uppgift:**

1. **Byt bakgrundsfärg:** När man klickar på `fargKnapp` ska sidans bakgrund (`document.body.style.backgroundColor`) få en slumpad färg.
2. **Visa/dölj text:** När man klickar på `visaKnapp` ska `hemligText` visas eller döljas. Använd `classList.toggle("dold")`.
3. **Lägg till tid:** När man klickar på `tidKnapp` ska en ny `<li>` med klockslaget läggas till i `tidLista`.

**Tips:**

```js
// Ett slumptal mellan 0 och 255
const rod = Math.floor(Math.random() * 256);

// En färg skrivs som "rgb(röd, grön, blå)"
const farg = `rgb(${rod}, 100, 200)`;

// Klockslaget just nu, t.ex. "14:05:32"
const tid = new Date().toLocaleTimeString("sv-SE");
```

**Bonus:** Visa hur många tider som finns i listan i en rubrik, t.ex. "Tider: 3".

---

## Övning 7 - Hämta värden från input-fält

**Mål:** Läsa av vad användaren har skrivit eller valt i olika typer av formulärfält.

**Förväntat resultat:** Du förstår att olika fält läses av på olika sätt, t.ex. `.value` för textfält och `.checked` för kryssrutor.

### Del A: Läs av alla fält vid klick

**Uppgift:**
När användaren klickar på knappen "Visa värden" ska värdet från varje fält hämtas och skrivas ut, både med `console.log()` och i `<div id="output">`.

**Steg:**

1. Koppla en funktion till knappen med `addEventListener("click", ...)`
2. Hämta värdet från varje fält i funktionen:
   - **Textfält, e-post, textarea, datum och färg** → `.value`
   - **Nummerfält** → `.value` ger en **sträng**. Gör om den till ett tal med `Number()` innan du räknar med den
   - **Rullgardinsmeny (`<select>`)** → `.value` ger det valda alternativets `value`
   - **Kryssruta (checkbox)** → `.checked` ger `true` eller `false`
   - **Radioknappar** → hitta den som är vald med `querySelector('input[name="niva"]:checked')` och läs sedan dess `.value`
   - **Reglage (range)** → `.value`
3. Bygg en text med alla värden och lägg den i `output` med `textContent` (eller `innerHTML` om du vill ha radbrytningar med `<br>`)

**Vad ska hända:** Om du fyller i "Anna", 17 år, väljer "Göteborg", kryssar i nyhetsbrevet och väljer "Medel" ska något i stil med detta visas:

```
Namn: Anna
Ålder: 17 (nästa år blir du 18)
Stad: goteborg
Nyhetsbrev: true
Nivå: medel
...
```

### Del B: Uppdatera direkt när värdet ändras

**Uppgift:**
Visa reglagets värde i `<span id="volymVarde">` **medan** användaren drar i det, utan att klicka på någon knapp.

**Steg:**

1. Hämta reglaget och span-elementet
2. Använd `addEventListener("input", ...)` på reglaget
3. Sätt `span.textContent` till reglagets `.value` varje gång händelsen körs

**HTML-kod:**

```html
<!DOCTYPE html>
<html lang="sv">
  <head>
    <style>
      label {
        display: block;
        margin: 8px 0;
      }
      #output {
        margin-top: 20px;
        padding: 10px;
        background: #f0f0f0;
        border-radius: 5px;
      }
    </style>
  </head>
  <body>
    <h1>Hämta värden</h1>

    <label>Namn: <input type="text" id="namn" /></label>
    <label>E-post: <input type="email" id="epost" /></label>
    <label>Ålder: <input type="number" id="alder" min="0" max="120" /></label>
    <label>Födelsedag: <input type="date" id="fodelsedag" /></label>
    <label>Favoritfärg: <input type="color" id="farg" value="#3366ff" /></label>

    <label>
      Stad:
      <select id="stad">
        <option value="">-- Välj stad --</option>
        <option value="stockholm">Stockholm</option>
        <option value="goteborg">Göteborg</option>
        <option value="malmo">Malmö</option>
      </select>
    </label>

    <label><input type="checkbox" id="nyhetsbrev" /> Jag vill ha nyhetsbrevet</label>

    <p>Programmeringsnivå:</p>
    <label><input type="radio" name="niva" value="nyborjare" /> Nybörjare</label>
    <label><input type="radio" name="niva" value="medel" /> Medel</label>
    <label><input type="radio" name="niva" value="avancerad" /> Avancerad</label>

    <label>
      Volym: <input type="range" id="volym" min="0" max="100" value="50" />
      <span id="volymVarde">50</span>
    </label>

    <label>Meddelande:<br /><textarea id="meddelande" rows="3"></textarea></label>

    <button id="visaBtn">Visa värden</button>

    <div id="output"></div>

    <script>
      // Din kod här
    </script>
  </body>
</html>
```

**Tips:**

- Hämta värdet **inuti** klick-funktionen. Om du läser `.value` utanför funktionen hämtas värdet när sidan laddas, och då är fälten tomma.
- `"17" + 1` blir `"171"`, men `Number("17") + 1` blir `18`.
- Om ingen radioknapp är vald returnerar `querySelector(...:checked)` `null`. Kontrollera det innan du läser `.value`, annars får du ett fel.
- Ett tomt fält ger en tom sträng `""`, inte `null`.

**Bonus:**

- Visa texten "Inget valt" om användaren inte har valt stad eller nivå
- Sätt bakgrundsfärgen på `output` till den valda favoritfärgen
- Räkna ut hur många tecken meddelandet innehåller och visa det under textrutan medan användaren skriver

---

## Övning 8 - Kontrollera ett formulär

**Mål:** Kontrollera (validera) det användaren skriver innan formuläret godkänns.

**HTML-kod:**

```html
<!DOCTYPE html>
<html lang="sv">
  <head>
    <style>
      .fel {
        color: red;
      }
      .ok {
        color: green;
      }
    </style>
  </head>
  <body>
    <h1>Registrering</h1>

    <form id="registrering">
      <p>
        <label for="namn">Namn:</label>
        <input type="text" id="namn" />
        <span id="namnSvar"></span>
      </p>
      <p>
        <label for="epost">E-post:</label>
        <input type="text" id="epost" />
        <span id="epostSvar"></span>
      </p>
      <p>
        <label for="losenord">Lösenord:</label>
        <input type="password" id="losenord" />
        <span id="losenordSvar"></span>
      </p>
      <p>
        <label for="bekrafta">Bekräfta lösenord:</label>
        <input type="password" id="bekrafta" />
        <span id="bekraftaSvar"></span>
      </p>

      <button type="submit">Registrera</button>
    </form>

    <p id="resultat"></p>

    <script>
      // Din kod här
    </script>
  </body>
</html>
```

**Regler:**

| Fält | Regel |
|------|-------|
| Namn | minst 2 tecken |
| E-post | måste innehålla `@` |
| Lösenord | minst 6 tecken |
| Bekräfta lösenord | måste vara samma som lösenordet |

**Uppgift:**

1. Lyssna på `submit` på formuläret och börja funktionen med `event.preventDefault()`, så att sidan inte laddas om.
2. Hämta värdet från alla fyra fält.
3. Kontrollera ett fält i taget med `if`. Är fältet fel: skriv ett felmeddelande i fältets `<span>` och ge det klassen `fel`. Är det rätt: skriv "OK" och ge det klassen `ok`.
4. Om alla fält är rätt: skriv "Välkommen, (namnet)!" i `resultat`.

**Tips:**

- `namn.length` ger antalet tecken i en sträng.
- `epost.includes("@")` ger `true` om det finns ett `@`.
- Använd en variabel, t.ex. `let allaOk = true;`, och sätt den till `false` när ett fält är fel.

**Bonus:** Kontrollera namnet redan medan användaren skriver, med `addEventListener("input", ...)` på namnfältet.

---

## Övning 9 - Att göra-lista

**Mål:** Skapa och ta bort element med JavaScript.

**HTML-kod:**

```html
<!DOCTYPE html>
<html lang="sv">
  <head>
    <style>
      .uppgift {
        display: flex;
        align-items: center;
        gap: 10px;
        padding: 10px;
        margin: 5px 0;
        border: 1px solid #ddd;
        border-radius: 5px;
      }
      .klar {
        text-decoration: line-through;
        opacity: 0.6;
      }
      .ta-bort {
        margin-left: auto;
      }
    </style>
  </head>
  <body>
    <h1>Att göra</h1>

    <input type="text" id="nyUppgift" placeholder="Ny uppgift..." />
    <button id="laggTill">Lägg till</button>

    <div id="lista"></div>

    <p>Antal uppgifter: <span id="antal">0</span></p>

    <script>
      // Din kod här
    </script>
  </body>
</html>
```

**Uppgift:** Bygg listan steg för steg och testa efter varje steg.

1. **Lägg till:** När man klickar på `laggTill` ska en ny `<div>` med klassen `uppgift` skapas med `createElement()`. Lägg texten från `nyUppgift` i en `<span>` inuti den och lägg in den i `lista` med `append()`.
2. **Töm fältet:** Sätt `nyUppgift.value = ""` när uppgiften är tillagd. Lägg inte till något om fältet är tomt.
3. **Markera som klar:** När man klickar på texten i en uppgift ska den få eller förlora klassen `klar` med `classList.toggle()`.
4. **Ta bort:** Skapa en knapp med texten "Ta bort" och klassen `ta-bort` i varje uppgift. När man klickar på den ska uppgiften tas bort med `remove()`.
5. **Räkna:** Uppdatera `antal` varje gång en uppgift läggs till eller tas bort.

**Tips:**

- Lägg `addEventListener()` för texten och knappen **direkt när du skapar dem**, inuti funktionen som lägger till uppgiften.
- Antalet uppgifter får du med `document.querySelectorAll(".uppgift").length`.

**Bonus:**

- Visa också hur många uppgifter som är klara.
- Gör så att man kan lägga till en uppgift genom att trycka Enter i fältet (händelsen `keydown` och `event.key === "Enter"`).
