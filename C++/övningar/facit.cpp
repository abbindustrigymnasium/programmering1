// Facit till C++-övningarna i README.md
// Kör hela filen i OneCompiler (https://onecompiler.com/cpp).
// Varje övning är en egen funktion som anropas från main() längst ner.
// Alla värden är skrivna direkt i koden, ingen inmatning med cin.

#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ===== 1.1 Variabler =====

// Övning 1.1.1 - Grundläggande variabler
void ovning1_1_1() {
    string name = "Kalle Kula";
    int age = 18;
    bool hasDriverLicense = true;

    cout << "Namn: " << name << endl;
    cout << "Ålder: " << age << endl;
    cout << "Körkort: " << hasDriverLicense << endl;  // 1 betyder true
}

// Övning 1.1.2 - Kopiera variabler
void ovning1_1_2() {
    string admin;
    string name;
    name = "John";
    admin = name;  // admin får en kopia av värdet i name
    cout << "Admin: " << admin << endl;
}

// Övning 1.1.3 - Bra variabelnamn
void ovning1_1_3() {
    string planetName = "Jorden";
    string visitorName = "Anna";
    cout << "Planet: " << planetName << endl;
    cout << "Besökare: " << visitorName << endl;
}

// Övning 1.1.4 - Konstanter
void ovning1_1_4() {
    const double PI = 3.142;
    // PI = 3.14;  // Kompileringsfel: en const-variabel går inte att ändra
    cout << "PI: " << PI << endl;
}

// ===== 1.2 Datatyper =====

// Övning 1.2.1 - Identifiera datatyper
void ovning1_2_1() {
    int a = 5;             // heltal
    double b = 3.14;       // decimaltal
    string c = "3.14";     // text, eftersom värdet står inom "..."
    bool d = true;         // sant/falskt
    char e = 'A';          // ett tecken, enkla citattecken

    cout << a << " " << b << " " << c << " " << d << " " << e << endl;
}

// Övning 1.2.2 - En variabel av varje sort
void ovning1_2_2() {
    string namn = "Sara";
    int alder = 16;
    double langd = 1.68;
    char forstaBokstav = 'S';
    bool harHusdjur = true;

    cout << "Namn: " << namn << endl;
    cout << "Ålder: " << alder << endl;
    cout << "Längd: " << langd << " m" << endl;
    cout << "Första bokstaven: " << forstaBokstav << endl;
    cout << "Har husdjur: " << harHusdjur << endl;
}

// ===== 1.3 Operatorer =====

// Övning 1.3.1 - Räkna med två tal
void ovning1_3_1() {
    int tal1 = 5;
    int tal2 = 3;
    cout << "Summa: " << tal1 + tal2 << endl;        // 8
    cout << "Skillnad: " << tal1 - tal2 << endl;     // 2
    cout << "Produkt: " << tal1 * tal2 << endl;      // 15
}

// Övning 1.3.2 - Öka med ett
void ovning1_3_2() {
    int a = 1;
    int b = 1;
    a++;     // a blir 2
    b += 5;  // b blir 6
    cout << "a: " << a << ", b: " << b << endl;
}

// Övning 1.3.3 - Tilldelningsoperatorer
void ovning1_3_3() {
    int a = 2;
    int x = 1 + (a *= 2);  // först blir a = 2 * 2 = 4, sedan x = 1 + 4 = 5
    cout << "a: " << a << ", x: " << x << endl;
}

// Övning 1.3.4 - Heltal och decimaltal
void ovning1_3_4() {
    cout << "5 / 2 = " << 5 / 2 << endl;        // 2, heltalsdivision
    cout << "5.0 / 2 = " << 5.0 / 2 << endl;    // 2.5
    cout << "5 / 2.0 = " << 5 / 2.0 << endl;    // 2.5
    cout << "5 % 2 = " << 5 % 2 << endl;        // 1, resten
    cout << "static_cast<int>(5.7) = " << static_cast<int>(5.7) << endl;  // 5, decimalerna kapas
}

// ===== 1.4 Jämförelser =====

// Övning 1.4.1 - Jämförelseoperatorer
void ovning1_4_1() {
    string frukt1 = "apple";
    string frukt2 = "pineapple";

    cout << "5 > 4: " << (5 > 4) << endl;                // 1 (true)
    cout << "frukt1 > frukt2: " << (frukt1 > frukt2) << endl;  // 0, "a" kommer före "p"
    cout << "2 > 12: " << (2 > 12) << endl;              // 0 (false)
    cout << "5 == 5: " << (5 == 5) << endl;              // 1
    cout << "5 != 5: " << (5 != 5) << endl;              // 0
}

// ===== 1.5 If-satser =====

// Övning 1.5.1 - Körkort
void ovning1_5_1() {
    int age = 16;
    if (age >= 18) {
        cout << "Du får ta körkort" << endl;
    } else {
        cout << "Du får inte ta körkort!" << endl;
    }
}

// Övning 1.5.2 - Rätt namn
void ovning1_5_2() {
    string name = "Kalle";
    if (name == "Kalle") {
        cout << "Du heter Kalle" << endl;
    } else {
        cout << "Du heter inte Kalle!" << endl;
    }
}

// Övning 1.5.3 - Namnet C++
void ovning1_5_3() {
    string userAnswer = "C Plus Plus";
    if (userAnswer == "C Plus Plus") {
        cout << "Korrekt!" << endl;
    } else {
        cout << "Du vet inte? C Plus Plus!" << endl;
    }
}

// Övning 1.5.4 - Positivt, negativt eller noll
void ovning1_5_4() {
    int number = 5;
    if (number > 0) {
        cout << 1 << endl;
    } else if (number < 0) {
        cout << -1 << endl;
    } else {
        cout << 0 << endl;
    }
}

// Övning 1.5.5 - Skriv om med ?
void ovning1_5_5() {
    int a = 1;
    int b = 2;
    int result = (a + b < 4) ? 0 : 1;
    cout << "result: " << result << endl;  // 0, eftersom 1 + 2 = 3 är mindre än 4
}

// ===== 1.6 Loopar =====

// Övning 1.6.1 - For-loop
void ovning1_6_1() {
    for (int i = 1; i <= 10; i++) {
        cout << i << " ";
    }
    cout << endl;
}

// Övning 1.6.2 - While-loop
void ovning1_6_2() {
    int i = 1;
    while (i <= 10) {
        cout << i << " ";
        i++;
    }
    cout << endl;
}

// Övning 1.6.3 - Vilka värden visar while-loopen?
void ovning1_6_3() {
    // Loop A: i ökas först och jämförs sedan. Skriver ut 1 2 3 4
    int i = 0;
    while (++i < 5) {
        cout << i << " ";
    }
    cout << endl;

    // Loop B: i jämförs först och ökas sedan. Skriver ut 1 2 3 4 5
    // (när i är 4 är 4 < 5 sant, sedan blir i 5 och skrivs ut)
    int j = 0;
    while (j++ < 5) {
        cout << j << " ";
    }
    cout << endl;
}

// Övning 1.6.4 - Vilka värden visar for-loopen?
void ovning1_6_4() {
    // Båda skriver ut 0 1 2 3 4. I en for-loop ökas i först EFTER varvet,
    // så det spelar ingen roll om man skriver i++ eller ++i.
    for (int i = 0; i < 5; i++) {
        cout << i << " ";
    }
    cout << endl;
    for (int i = 0; i < 5; ++i) {
        cout << i << " ";
    }
    cout << endl;
}

// Övning 1.6.5 - Jämna tal
void ovning1_6_5() {
    for (int i = 2; i <= 10; i += 2) {
        cout << i << " ";
    }
    cout << endl;
}

// Övning 1.6.6 - Byt for mot while
void ovning1_6_6() {
    int i = 0;
    while (i < 3) {
        cout << "number " << i << "!" << endl;
        i++;
    }
}

// ===== 1.7 Switch =====

// Övning 1.7.1 - Byt switch mot if
void ovning1_7_1() {
    char browser = 'E';
    if (browser == 'E') {
        cout << "You've got the Edge!" << endl;
    } else if (browser == 'C' || browser == 'F' || browser == 'S' || browser == 'O') {
        cout << "Okay we support these browsers too" << endl;
    } else {
        cout << "We hope that this page looks ok!" << endl;
    }
}

// Övning 1.7.2 - Byt if mot switch
void ovning1_7_2() {
    int a = 2;
    switch (a) {
        case 0:
            cout << 0 << endl;
            break;
        case 1:
            cout << 1 << endl;
            break;
        case 2:
        case 3:
            cout << "2,3" << endl;
            break;
    }
}

// ===== 1.8 Funktioner =====
// Funktionerna måste stå ovanför den plats där de anropas.

// Övning 1.8.1 - Dubbla talet
int add(int x) {
    return x + x;
}

// Övning 1.8.2 - Behövs else?
// Svar: Nej, funktionerna fungerar likadant. När programmet når "return true"
// avslutas funktionen direkt, så raderna efter if-satsen körs bara om age <= 18.
bool checkAge(int age) {
    if (age > 18) {
        return true;
    }
    cout << "Du är för ung tyvärr!" << endl;
    return false;
}

// Övning 1.8.3 - Minsta talet
int min(int a, int b) {
    if (a < b) {
        return a;
    }
    return b;
}

// Övning 1.8.4 - Upphöjt till
int pow(int x, int n) {
    int resultat = 1;
    for (int i = 0; i < n; i++) {
        resultat = resultat * x;
    }
    return resultat;
}

void ovning1_8() {
    cout << "add(5) = " << add(5) << endl;                 // 10
    cout << "checkAge(20) = " << checkAge(20) << endl;     // 1
    bool svar = checkAge(15);                              // skriver "Du är för ung tyvärr!"
    cout << "checkAge(15) = " << svar << endl;             // 0
    cout << "min(2, 5) = " << min(2, 5) << endl;           // 2
    cout << "min(3, -1) = " << min(3, -1) << endl;         // -1
    cout << "min(1, 1) = " << min(1, 1) << endl;           // 1
    cout << "pow(2, 3) = " << pow(2, 3) << endl;           // 8
    cout << "pow(3, 2) = " << pow(3, 2) << endl;           // 9
    cout << "pow(5, 1) = " << pow(5, 1) << endl;           // 5
}

// ===== 1.9 Referenser och pekare =====

// Övning 1.9.1 - Referenser
void ovning1_9_1() {
    int x = 10;
    int& ref = x;  // ref är ett annat namn för x
    ref = 20;
    cout << "x: " << x << endl;  // 20, eftersom ref och x är samma variabel
}

// Övning 1.9.2 - Pekare
void ovning1_9_2() {
    int y = 15;
    int* ptr = &y;  // ptr sparar adressen till y
    *ptr = 25;      // ändra värdet på den adressen
    cout << "y: " << y << endl;  // 25
}

// ===== 1.10 Klasser =====

// Övning 1.10.1 - 1.10.6 - Glass (färdig version efter alla steg)
class Glass {
public:
    string smak;
    int kulor;

    // 1.10.3 Konstruktor
    Glass(string s, int k) {
        smak = s;
        kulor = k;
    }

    // 1.10.5 Pris: 15 kr per kula
    int pris() {
        return kulor * 15;
    }

    // 1.10.4 och 1.10.5 Beskriv glassen
    void beskriv() {
        cout << smak << ": " << kulor << " kulor, " << pris() << " kr" << endl;
    }

    // 1.10.6 Lägg till en kula
    void laggTillKula() {
        kulor++;
    }
};

void ovning1_10_glass() {
    Glass glass1("Choklad", 2);
    Glass glass2("Jordgubb", 3);
    Glass glass3("Vanilj", 1);

    glass1.beskriv();  // Choklad: 2 kulor, 30 kr
    glass2.beskriv();  // Jordgubb: 3 kulor, 45 kr
    glass3.beskriv();  // Vanilj: 1 kulor, 15 kr

    // 1.10.2 Att ändra glass2 påverkar inte glass1, varje objekt har egna värden
    glass2.kulor = 4;
    glass2.beskriv();  // Jordgubb: 4 kulor, 60 kr

    // 1.10.6
    glass1.laggTillKula();
    glass1.laggTillKula();
    glass1.beskriv();  // Choklad: 4 kulor, 60 kr
}

// Övning 1.10.7 - Egen klass (ett exempel)
class Hund {
public:
    string namn;
    string ras;

    Hund(string n, string r) {
        namn = n;
        ras = r;
    }

    void skall() {
        cout << namn << " (" << ras << ") säger voff!" << endl;
    }
};

void ovning1_10_7() {
    Hund hund1("Bamse", "Labrador");
    Hund hund2("Pixie", "Tax");
    hund1.skall();
    hund2.skall();
}

// Övning 1.10.8 - En djurklass
class Animal {
public:
    string name;
    string color;
    int age;

    void sound() {
        cout << name << " säger mjau!" << endl;
    }

    void sleep() {
        cout << name << " sover." << endl;
    }
};

void ovning1_10_8() {
    Animal cat;
    cat.name = "Misse";
    cat.color = "svart";
    cat.age = 5;

    cout << "Namn: " << cat.name << endl;
    cout << "Färg: " << cat.color << endl;
    cout << "Ålder: " << cat.age << endl;
    cat.sound();
    cat.sleep();
}

// Övning 1.10.9 - Hello klass
class User {
public:
    string name;
    string surname;
};

void ovning1_10_9() {
    User user;
    user.name = "John";
    user.surname = "Smith";
    user.name = "Pete";
    cout << user.name << " " << user.surname << endl;  // Pete Smith
}

// Övning 1.10.10 - Summera löner
class Salaries {
public:
    int John = 100;
    int Ann = 160;
    int Pete = 130;
};

void ovning1_10_10() {
    Salaries salaries;
    int sum = salaries.John + salaries.Ann + salaries.Pete;
    cout << "sum: " << sum << endl;  // 390
}

// ===== 1.11 Vektorer =====

// Hjälpfunktion som skriver ut en lista, t.ex. "Jazz, Blues"
void skrivUt(vector<string> lista) {
    for (int i = 0; i < lista.size(); i++) {
        cout << lista[i];
        if (i < lista.size() - 1) {
            cout << ", ";
        }
    }
    cout << endl;
}

// Övning 1.11.1 - Namnen i din grupp
void ovning1_11_1() {
    vector<string> names = {"Anna", "Erik", "Maria"};
    for (int i = 0; i < names.size(); i++) {
        cout << names[i] << endl;
    }
}

// Övning 1.11.2 - Kopia eller samma lista?
void ovning1_11_2() {
    vector<string> fruits = {"Apples", "Pear", "Orange"};
    vector<string> shoppingCart = fruits;  // I C++ blir det en riktig kopia
    shoppingCart.push_back("Banana");

    cout << fruits.size() << endl;        // 3, originalet ändras inte
    cout << shoppingCart.size() << endl;  // 4
    // I JavaScript hade båda varit 4, där pekar båda variablerna på samma array.
}

// Övning 1.11.3 - Fem vektoroperationer
void ovning1_11_3() {
    vector<string> styles = {"Jazz", "Blues"};
    skrivUt(styles);

    styles.push_back("Rock-n-Roll");
    skrivUt(styles);

    styles[styles.size() / 2] = "Classics";  // 3 / 2 = 1, alltså mitten
    skrivUt(styles);

    cout << "Tar bort: " << styles[0] << endl;
    styles.erase(styles.begin());
    skrivUt(styles);

    styles.insert(styles.begin(), {"Rap", "Reggae"});
    skrivUt(styles);
}

// ===== Kör alla övningar =====

int main() {
    cout << "--- 1.1.1 ---" << endl; ovning1_1_1();
    cout << "--- 1.1.2 ---" << endl; ovning1_1_2();
    cout << "--- 1.1.3 ---" << endl; ovning1_1_3();
    cout << "--- 1.1.4 ---" << endl; ovning1_1_4();
    cout << "--- 1.2.1 ---" << endl; ovning1_2_1();
    cout << "--- 1.2.2 ---" << endl; ovning1_2_2();
    cout << "--- 1.3.1 ---" << endl; ovning1_3_1();
    cout << "--- 1.3.2 ---" << endl; ovning1_3_2();
    cout << "--- 1.3.3 ---" << endl; ovning1_3_3();
    cout << "--- 1.3.4 ---" << endl; ovning1_3_4();
    cout << "--- 1.4.1 ---" << endl; ovning1_4_1();
    cout << "--- 1.5.1 ---" << endl; ovning1_5_1();
    cout << "--- 1.5.2 ---" << endl; ovning1_5_2();
    cout << "--- 1.5.3 ---" << endl; ovning1_5_3();
    cout << "--- 1.5.4 ---" << endl; ovning1_5_4();
    cout << "--- 1.5.5 ---" << endl; ovning1_5_5();
    cout << "--- 1.6.1 ---" << endl; ovning1_6_1();
    cout << "--- 1.6.2 ---" << endl; ovning1_6_2();
    cout << "--- 1.6.3 ---" << endl; ovning1_6_3();
    cout << "--- 1.6.4 ---" << endl; ovning1_6_4();
    cout << "--- 1.6.5 ---" << endl; ovning1_6_5();
    cout << "--- 1.6.6 ---" << endl; ovning1_6_6();
    cout << "--- 1.7.1 ---" << endl; ovning1_7_1();
    cout << "--- 1.7.2 ---" << endl; ovning1_7_2();
    cout << "--- 1.8.1 - 1.8.4 ---" << endl; ovning1_8();
    cout << "--- 1.9.1 ---" << endl; ovning1_9_1();
    cout << "--- 1.9.2 ---" << endl; ovning1_9_2();
    cout << "--- 1.10.1 - 1.10.6 ---" << endl; ovning1_10_glass();
    cout << "--- 1.10.7 ---" << endl; ovning1_10_7();
    cout << "--- 1.10.8 ---" << endl; ovning1_10_8();
    cout << "--- 1.10.9 ---" << endl; ovning1_10_9();
    cout << "--- 1.10.10 ---" << endl; ovning1_10_10();
    cout << "--- 1.11.1 ---" << endl; ovning1_11_1();
    cout << "--- 1.11.2 ---" << endl; ovning1_11_2();
    cout << "--- 1.11.3 ---" << endl; ovning1_11_3();
    return 0;
}
