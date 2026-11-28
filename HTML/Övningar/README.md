# HTML-övningar

**Så gör du:**

1. Skapa en ny fil för varje övning i den här mappen: `ovning1.html`, `ovning2.html` och `ovning3.html`.
2. Börja varje fil med grundstrukturen (skriv `!` och tryck **Tab** i VS Code).
3. Öppna filen i Chrome (eller med Live Server) och kontrollera att allt syns som det ska.
4. När du är klar: spara, gör en commit och pusha till GitHub.

Teorin finns i [HTML-genomgången](../README.md).

---

## Övning 1 - En enkel webbsida

**Mål:** Använda de vanligaste taggarna: rubriker, stycken, listor och bilder.

Bygg en sida som liknar bilden nedan. Du behöver inte ha samma text. Hitta gärna på ett eget
ämne, till exempel ditt favoritspel eller din hemstad.

![Exempel på en enkel webbsida](./enkel_hemsida.png)

**Sidan ska innehålla:**

- [ ] En huvudrubrik `<h1>` och en underrubrik `<h2>`
- [ ] Ett stycke `<p>` där ett ord är fetstilt med `<strong>`
- [ ] En punktlista `<ul>` med minst tre `<li>`
- [ ] En numrerad lista `<ol>` med minst tre `<li>`
- [ ] Ett längre stycke text
- [ ] En bild `<img>` med `alt`-text, och en bildtext under bilden
- [ ] **Extra:** en länk `<a>` till en annan webbplats

**Tips:** Lägg bilden i samma mapp som HTML-filen. Då räcker det att skriva filnamnet i
`src`, till exempel `src="bild.jpg"`.

Teori: [Rubriker](../README.md#4-rubriker), [Stycken och text](../README.md#5-stycken-och-text),
[Bilder](../README.md#7-bilder), [Listor](../README.md#8-listor)

---

## Övning 2 - Ett formulär

**Mål:** Bygga ett formulär med olika sorters fält.

Bygg formuläret på bilden. Du får skriva texterna på svenska.

![Exempel på ett formulär](./form.jpg)

**Formuläret ska innehålla:**

- [ ] En rullgardinsmeny för tilltal (`<select>` med några `<option>`)
- [ ] Textfält för förnamn och efternamn (`type="text"`)
- [ ] Två radioknappar för kön (`type="radio"`, samma `name` på båda)
- [ ] Ett fält för e-post (`type="email"`)
- [ ] Ett fält för födelsedatum (`type="date"`)
- [ ] En större textruta för adress (`<textarea>`)
- [ ] En skicka-knapp (`<button type="submit">`)
- [ ] En `<label>` till varje fält

**Tips:**

- Ramen runt formuläret och rubriken "Personal Details" görs med `<fieldset>` och `<legend>`.
- Vill du ha varje fält på en egen rad kan du lägga varje rad i ett `<p>`.
- Formuläret skickar inte data någonstans än. Det lär du dig senare i kursen.

Teori: [Formulär](../README.md#10-formulär)

---

## Övning 3 - Block och inline

**Mål:** Förstå skillnaden mellan blockelement och inline-element.

Bilden visar några vanliga taggar och vad de används till.

![Vanliga HTML-taggar](./taggar.png)

**Gör så här:**

1. Skapa en sida där du testar minst **åtta** av taggarna på bilden.
2. Lägg in en kommentar `<!-- ... -->` ovanför varje tagg där du skriver om den är
   **block** eller **inline**.
3. Gör en tabell (`<table>`) längst ner på sidan med två kolumner: "Block" och "Inline".
   Skriv in taggarna du testat i rätt kolumn.

**Hur ser jag skillnaden?** Lägg två likadana element efter varandra:

```html
<span>Första</span>
<span>Andra</span>

<div>Första</div>
<div>Andra</div>
```

Hamnar de på samma rad är de inline. Hamnar de på varsin rad är de block.

**Svara på frågorna** i ett stycke på sidan:

- Vad är skillnaden mellan ett blockelement och ett inline-element?
- Vad används `<div>` och `<span>` till?

Teori: [Block och inline](../README.md#11-block-och-inline)
