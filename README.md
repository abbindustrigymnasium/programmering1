# Programmering 1

Välkommen till Programmering 1 på Hitachigymnasiet! I kursen lär du dig
programmera för webben och för små datorer som styr saker i verkligheten.

Du börjar med webbens tre språk, HTML, CSS och JavaScript. Sedan lär du dig
hämta data från internet, bygga större appar med Vue och programmera en
mikrokontroller, ESP8266, i C++. Till sist kopplar du ihop allt i ett
temperaturprojekt: en sensor mäter temperaturen, värdet skickas till en databas
i molnet och en webbsida visar det i ett diagram.

Introduktionen till kursen finns i presentationen [Webben.pptx](Webben.pptx).

## Webbens tre språk

| Språk | Jobb | Liknelse |
|---|---|---|
| **HTML** | Struktur och innehåll: rubriker, text, bilder, länkar | Skelettet |
| **CSS** | Utseende: färger, typsnitt, avstånd och layout | Kläderna |
| **JavaScript** | Beteende: vad som händer när du klickar eller när data kommer | Musklerna |

HTML, CSS och JavaScript körs i webbläsaren. Samma språk används också för
mobilappar och program på datorn.

## Kursens delar

Varje del har en egen mapp med en genomgång (`README.md`), övningar och oftast
en presentation. Gör övningarna i ordning – man lär sig programmera genom att
skriva mycket kod själv.

| # | Del | Det här lär du dig |
|---|---|---|
| 1 | [Git och GitHub](Git-Github/) | Spara din kod, se vad du ändrat och lämna in via GitHub Classroom |
| 2 | [JavaScript](Javascript/) | Variabler, villkor, loopar, funktioner, objekt och listor |
| 3 | [HTML](HTML/) | Bygga upp en webbsida med rubriker, text, bilder, listor och formulär |
| 4 | [CSS](CSS/) | Färger, typsnitt, boxmodellen och layout med flexbox |
| 5 | [Bootstrap](Bootstrap/) | Snygga och responsiva sidor med ett färdigt CSS-bibliotek |
| 6 | [DOM](Document-Object-Model%20%28DOM%29/) | Ändra webbsidan med JavaScript och reagera på klick och formulär |
| 7 | [HTTP och API:er](HTTP%20och%20APIer/) | Hämta data från internet med `fetch`, JSON och `async/await` |
| 8 | [Vue](Vue/) | Bygga appar med komponenter i Vue |
| 9 | [Objektorienterad programmering](Object-Orienterad-Programmering/) | Klasser och objekt i JavaScript |
| 10 | [C++](C++/) | Grunderna i C++, testade direkt på ESP8266 i Arduino IDE |
| 11 | [ESP8266](ESP8266/) | Programmera en mikrokontroller i Arduino IDE: lysdioder och sensorer |
| 12 | [Temperaturprojektet](Projekt-Temperatur-Sensor/) | ESP8266 + Firebase + webbsida i ett eget IoT-projekt |

## Temperaturprojektet

Projektet görs tillsammans med kursen Teknik 1. Ni arbetar i grupp.

```mermaid
flowchart LR
  S[Sensor] --> E[ESP8266<br>C++]
  E -- wifi --> F[(Firebase<br>databas)]
  F --> W[Webbsida<br>HTML, CSS, JS]
  W -- styr lampan --> F
```

1. **Mät** – ESP8266 läser temperatur och luftfuktighet med en sensor.
2. **Skicka** – värdena skickas över wifi till Firebase.
3. **Visa** – en webbsida hämtar värdena och visar dem i ett diagram.
4. **Styr** – från webbsidan kan du till exempel tända en lampa på ESP8266.

## Det här behöver du

- En dator med [Visual Studio Code](https://code.visualstudio.com/) och
  [Google Chrome](https://www.google.com/chrome/)
- Ett konto på [GitHub](https://github.com/) och
  [Git](https://git-scm.com/downloads) installerat
- Tillägget **Live Server** i VS Code, så att webbsidan laddas om när du sparar
- [Node.js](https://nodejs.org/) (LTS) när du kommer till Vue
- [Arduino IDE 2](https://www.arduino.cc/en/software) när du kommer till ESP8266

## Så arbetar vi

- **Genomgångar** där läraren visar nya begrepp med exempel.
- **Övningar** i varje del. Börja med de enkla och gå vidare i egen takt.
- **Git från första dagen.** All kod sparas och lämnas in via GitHub Classroom.
- **Projekt** i grupp, med både hårdvara och webb.

Fastnar du? Läs felmeddelandet, öppna konsolen i webbläsaren med `F12` och
jämför med exemplen i genomgången. Fråga sedan en kompis eller läraren.
