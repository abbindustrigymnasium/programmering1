# Git & GitHub

Git och GitHub används av nästan alla som programmerar. I den här kursen lämnar du in alla övningar och projekt via **GitHub Classroom**. Här lär du dig installera Git på din Windows-dator, ta emot en uppgift och spara ditt arbete på GitHub, både med knappar i **VS Code** och med kommandon i **terminalen**.

## Innehåll

1. [Vad är Git och GitHub?](#1-vad-är-git-och-github)
2. [Viktiga begrepp](#2-viktiga-begrepp)
3. [Installera Git på Windows](#3-installera-git-på-windows)
4. [Skapa ett GitHub-konto](#4-skapa-ett-github-konto)
5. [Ta emot en uppgift i GitHub Classroom](#5-ta-emot-en-uppgift-i-github-classroom)
6. [Klona repot till datorn](#6-klona-repot-till-datorn)
7. [Spara och ladda upp: commit och push](#7-spara-och-ladda-upp-commit-och-push)
8. [Hämta ändringar: pull](#8-hämta-ändringar-pull)
9. [Git i terminalen](#9-git-i-terminalen)
10. [Branches (extra)](#10-branches-extra)
11. [Vanliga problem](#11-vanliga-problem)
12. [Övning: din första commit](#12-övning-din-första-commit)

---

## 1. Vad är Git och GitHub?

**Git** är ett program på din dator som håller koll på alla ändringar i dina filer. Varje gång du gör en **commit** sparar Git en ögonblicksbild av projektet, så att du kan se vad du ändrat och gå tillbaka om något går sönder. **GitHub** är en webbplats där du laddar upp dina Git-projekt. Där ligger koden säkert i molnet, du kommer åt den från vilken dator som helst och läraren kan se ditt arbete.

| Git                                   | GitHub                                       |
| ------------------------------------- | -------------------------------------------- |
| Ett program som körs på din dator     | En webbplats (github.com)                    |
| Sparar versioner av dina filer        | Lagrar dina repon i molnet                   |
| Fungerar utan internet                | Gör det lätt att dela och samarbeta          |

Varför ska du lära dig det?

- Du tappar inget arbete om datorn går sönder
- Du kan jobba på flera datorer, t.ex. i skolan och hemma
- Läraren kan se din kod och hjälpa dig när du kör fast
- Ditt GitHub-konto fungerar som ett CV som visar vad du har byggt
- Git används på i stort sett alla företag som utvecklar mjukvara

Läs mer: [Pro Git på svenska](https://git-scm.com/book/sv/v2)

## 2. Viktiga begrepp

| Begrepp               | Förklaring                                                       |
| --------------------- | ---------------------------------------------------------------- |
| **Repository (repo)** | En projektmapp som Git håller koll på                            |
| **Clone**             | Ladda ner en kopia av ett repo från GitHub till din dator        |
| **Stage**             | Välja vilka ändringar som ska vara med i nästa commit            |
| **Commit**            | Spara en ögonblicksbild av ändringarna, med ett kort meddelande  |
| **Push**              | Ladda upp dina commits till GitHub                               |
| **Pull**              | Hämta nya commits från GitHub till din dator                     |
| **Branch**            | En egen "gren" där du kan testa saker utan att påverka huvudkoden |

Det vanliga arbetsflödet är alltid detsamma: **ändra filer → stage → commit → push**.

## 3. Installera Git på Windows

VS Code har inbyggt stöd för Git, men själva programmet Git måste installeras separat.

1. Ladda ner Git från [git-scm.com/downloads/win](https://git-scm.com/downloads/win) och kör installationsfilen
2. Klicka **Next** på alla steg. Två inställningar är bra att ändra:
   - **Choosing the default editor:** välj _Use Visual Studio Code as Git's default editor_
   - **Adjusting the name of the initial branch:** välj _Override_ och skriv `main`
3. Starta om VS Code när installationen är klar
4. Öppna terminalen i VS Code (**Terminal → New Terminal**) och kontrollera att Git fungerar:

```bash
git --version
```

5. Berätta för Git vem du är. Använd samma e-postadress som på ditt GitHub-konto. Det här behöver du bara göra en gång per dator.

```bash
git config --global user.name "Förnamn Efternamn"
git config --global user.email "din.epost@exempel.se"
```

Läs mer: [VS Code – Introduktion till Git](https://code.visualstudio.com/docs/sourcecontrol/intro-to-git)

## 4. Skapa ett GitHub-konto

Gå till [github.com](https://github.com) och klicka **Sign up**. Registrera dig med din **skolmejl**. Välj ett användarnamn som du kan tänka dig att visa för en framtida arbetsgivare, till exempel ditt namn. Bekräfta sedan kontot via mejlet som GitHub skickar.

![Registrering på GitHub](Github_SignUp.PNG)

_Bilden visar ett exempel. Sidan kan se lite annorlunda ut idag._

**Logga in från VS Code:** Första gången du klonar eller pushar ber VS Code dig att logga in på GitHub. Klicka **Allow**, logga in i webbläsaren som öppnas och godkänn. Efter det kommer VS Code ihåg inloggningen, och du behöver inget lösenord i terminalen.

## 5. Ta emot en uppgift i GitHub Classroom

GitHub Classroom är en tjänst som skapar ett eget repo åt varje elev. Läraren delar en **inbjudningslänk** till varje uppgift.

1. Klicka på inbjudningslänken från läraren och logga in på GitHub
2. Första gången: klicka **Authorize GitHub Classroom**
3. Om du får se en lista med namn: välj **ditt eget** namn
4. Klicka **Accept this assignment**
5. Vänta några sekunder och ladda om sidan. Du får en länk till ditt nya repo, som heter ungefär `uppgiftens-namn-dittanvändarnamn`
6. Öppna länken. Repot är privat: bara du och läraren kan se det.

Läs mer: [GitHub Docs – GitHub Classroom](https://docs.github.com/en/education/manage-coursework-with-github-classroom/get-started-with-github-classroom/glossary)

## 6. Klona repot till datorn

För att kunna arbeta med filerna laddar du ner (klonar) repot till datorn.

1. På repots sida på GitHub: klicka på den gröna knappen **<> Code** och kopiera adressen under **HTTPS**
2. I VS Code: tryck `Ctrl+Shift+P`, skriv `Git: Clone` och tryck `Enter`
3. Klistra in adressen och tryck `Enter`
4. Välj en mapp att spara i, till exempel `C:\programmering`
5. Klicka **Open** när VS Code frågar om du vill öppna det klonade repot

Nu har du en mapp på datorn som är kopplad till repot på GitHub.

## 7. Spara och ladda upp: commit och push

När du har ändrat eller skapat filer syns de i vyn **Source Control** (ikonen med grenar i vänsterkanten, eller `Ctrl+Shift+G`). Bokstaven bredvid filen visar vad som har hänt.

| Bokstav | Betyder                             |
| ------- | ----------------------------------- |
| `U`     | Ny fil som Git inte har sett förut  |
| `M`     | Fil som har ändrats                 |
| `D`     | Fil som har tagits bort             |

Så här laddar du upp ditt arbete:

1. **Stage:** klicka på **+** bredvid en fil, eller på **+** vid _Changes_ för att ta med alla filer
2. **Commit:** skriv ett kort meddelande i rutan, t.ex. `Lägg till övning 1.3`, och klicka **Commit**
3. **Push:** klicka **Sync Changes** för att skicka dina commits till GitHub
4. Ladda om repots sida på GitHub och kontrollera att dina ändringar syns

Ett bra commit-meddelande beskriver **vad** du har gjort. Gör hellre många små commits än en stor i slutet av lektionen.

Läs mer: [VS Code – Source Control](https://code.visualstudio.com/docs/sourcecontrol/overview)

## 8. Hämta ändringar: pull

Om du har jobbat på en annan dator, eller om läraren har lagt till filer i ditt repo, behöver du hämta ändringarna till datorn innan du börjar jobba. Det kallas **pull**. I VS Code klickar du på **Sync Changes** eller på pilarna längst ner i statusraden. Gör det till en vana att alltid göra pull när du startar en lektion.

## 9. Git i terminalen

Allt du gör med knappar i VS Code kan du också göra med kommandon. Öppna terminalen i VS Code med **Terminal → New Terminal** (eller `Ctrl+Ö` på svenskt tangentbord). På Windows är terminalen oftast **PowerShell**. Kontrollera att du står i rätt mapp: sökvägen visas framför markören.

```bash
# Gå till mappen där du vill spara
cd C:\programmering

# Klona repot (byt mot din egen adress)
git clone https://github.com/organisation/repo-namn.git
cd repo-namn

# Se vilka filer som har ändrats
git status

# Stage: ta med alla ändringar
git add .

# Commit med ett meddelande
git commit -m "Lägg till övning 1.3"

# Push: ladda upp till GitHub
git push

# Pull: hämta ändringar från GitHub
git pull

# Visa historiken, en rad per commit
git log --oneline
```

| Kommando                 | Gör samma sak som i VS Code           |
| ------------------------ | ------------------------------------- |
| `git clone <adress>`     | `Ctrl+Shift+P` → `Git: Clone`         |
| `git status`             | Titta i vyn Source Control            |
| `git add .`              | **+** vid _Changes_                   |
| `git commit -m "..."`    | Skriv meddelande och klicka **Commit** |
| `git push` / `git pull`  | **Sync Changes**                      |
| `git restore --staged .` | **−** för att ångra stage             |

Läs mer: [Pro Git – Spara ändringar](https://git-scm.com/book/sv/v2/Grunderna-i-Git-Spara-%C3%A4ndringar-i-kodf%C3%B6rr%C3%A5det)

## 10. Branches (extra)

En **branch** är en egen gren av projektet där du kan testa något nytt utan att röra huvudgrenen `main`. När det fungerar slår du ihop (**merge**) grenen med `main`. I VS Code ser du vilken branch du är på längst ner till vänster och kan klicka där för att skapa eller byta branch.

```bash
# Skapa en ny branch och byt till den
git switch -c ny-meny

# ... ändra filer, gör add och commit ...

# Byt tillbaka till main och slå ihop
git switch main
git merge ny-meny
```

Läs mer: [Pro Git – Grenar i korthet](https://git-scm.com/book/sv/v2/Git-grenar-Grenar-i-korthet)

## 11. Vanliga problem

| Problem                                         | Lösning                                                                                |
| ----------------------------------------------- | -------------------------------------------------------------------------------------- |
| `git` is not recognized ...                     | Git är inte installerat. Installera Git (avsnitt 3) och starta om VS Code.             |
| Please tell me who you are                      | Kör de två `git config`-kommandona i avsnitt 3.                                        |
| fatal: not a git repository                     | Du står i fel mapp. Öppna repo-mappen i VS Code eller använd `cd`.                     |
| Push rejected / fetch first                     | GitHub har ändringar som du inte har. Gör `git pull` först och sedan `git push`.       |
| Merge conflict                                  | Samma rad har ändrats på två ställen. Välj vilken version du vill behålla och committa. |
| Ändringarna syns inte på GitHub                 | Har du gjort både commit **och** push? Kontrollera med `git status`.                   |

## 12. Övning: din första commit

1. Ta emot uppgiften från läraren i GitHub Classroom ([avsnitt 5](#5-ta-emot-en-uppgift-i-github-classroom))
2. Klona repot till `C:\programmering` med VS Code ([avsnitt 6](#6-klona-repot-till-datorn))
3. Skapa filen `index.html` i repo-mappen med koden nedan och spara
4. Gör en commit med meddelandet `Min första hemsida` och pusha ([avsnitt 7](#7-spara-och-ladda-upp-commit-och-push))
5. Kontrollera på GitHub att filen finns där
6. Ändra texten i `index.html`, och gör den här gången commit och push **i terminalen** ([avsnitt 9](#9-git-i-terminalen))
7. Titta på historiken med `git log --oneline`. Hur många commits ser du?

```html
<!DOCTYPE html>
<html lang="sv">
  <head>
    <meta charset="UTF-8" />
    <meta name="viewport" content="width=device-width, initial-scale=1.0" />
    <title>Min hemsida</title>
  </head>
  <body>
    <h1>Min fina hemsida!</h1>
  </body>
</html>
```

**Extra:** Gör övningarna i Microsofts kurs [Introduction to GitHub in Visual Studio Code](https://learn.microsoft.com/en-us/training/modules/introduction-to-github-visual-studio-code/) eller GitHubs guide [Hello World](https://docs.github.com/en/get-started/start-your-journey/hello-world).
