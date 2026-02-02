#include <stdio.h>
#include <stdlib.h>
// Console Clear
void clearConsole()
{
    system("cls");
}

int mainMenu();

int unitConverterMenu();

void temperatureMenu();
void celsiusToFahrenheit();
void fahrenheitToCelsius();
void celsiusToKelvin();
void kelvinToCelsius();
void fahrenheitToKelvin();
void kelvinToFahrenheit();
void temperatureReturnMenu();

void lengthMenu();
void metersToKilometers();
void kilometersToMeters();
void metersToMiles();
void milesToMeters();
void inchesToCentimeters();
void centimetersToInches();
void feetToMeters();
void metersToFeet();
void lengthReturnMenu();

void weightMenu();
void kilogramsToPounds();
void poundsToKilograms();
void gramsToOunces();
void ouncesToGrams();
void weightReturnMenu();

void currencyMenu();
void inrToUsd();
void usdToInr();
void inrToEur();
void eurToInr();
void usdToEur();
void eurToUsd();
void currencyReturnMenu();

void timeMenu();
void secondsToMinutes();
void minutesToSeconds();
void minutesToHours();
void hoursToMinutes();
void hoursToDays();
void daysToHours();
void timeReturnMenu();

void speedMenu();
void kmphToMph();
void mphToKmph();
void mpsToKmph();
void kmphToMps();
void speedReturnMenu();

int simpleCalculator();

void addition();
void subtraction();
void multiplication();
void division();
void percentage();

int main()
{
    mainMenu();
    return 0;
}
// Temperature Menu
void temperatureMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|       Temperature Menu         |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Celsius To Fahrenheit       |\n");
    printf("|2.  Fahrenheit To Celsius       |\n");
    printf("|3.  Celsius To Kelvin           |\n");
    printf("|4.  Kelvin To Celsius           |\n");
    printf("|5.  Fahrenheit To Kelvin        |\n");
    printf("|6.  Kelvin To Fahrenheit        |\n");
    printf("|7.  Go to Main Menu             |\n");
    printf("|8.  Go to Unit Converter Menu   |\n");
    printf("|9.  Clear Console               |\n");
    printf("|10. Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-10): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        celsiusToFahrenheit();
        break;
    case 2:
        fahrenheitToCelsius();
        break;
    case 3:
        celsiusToKelvin();
        break;
    case 4:
        kelvinToCelsius();
        break;
    case 5:
        fahrenheitToKelvin();
        break;
    case 6:
        kelvinToFahrenheit();
        break;
    case 7:
        mainMenu();
        break;
    case 8:
        unitConverterMenu();
        break;
    case 9:
        clearConsole();
        mainMenu();
        break;
    case 10:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void temperatureReturnMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|        Now what you want       |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Go to Main Menu             |\n");
    printf("|2.  Go to Unit Converter Menu   |\n");
    printf("|3.  Go to Temperature Menu      |\n");
    printf("|4.  Clear Console               |\n");
    printf("|5.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        unitConverterMenu();
        break;
    case 3:
        temperatureMenu();
        break;
    case 4:
        clearConsole();
        mainMenu();
        break;
    case 5:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void celsiusToFahrenheit()
{
    float c;
    printf("Enter Celsius: ");
    scanf("%f", &c);
    float f = (c * 9.0 / 5.0) + 32;
    printf("%.2f Celsius = %.2f Fahrenheit\n", c, f);
    temperatureReturnMenu();
}
void fahrenheitToCelsius()
{
    float f;
    printf("Enter Fahrenheit: ");
    scanf("%f", &f);
    float c = (f - 32) * 5.0 / 9.0;
    printf("%.2f Fahrenheit = %.2f Celsius\n", f, c);
    temperatureReturnMenu();
}
void celsiusToKelvin()
{
    float c;
    printf("Enter Celsius: ");
    scanf("%f", &c);
    float k = c + 273.15;
    printf("%.2f Celsius = %.2f Kelvin\n", c, k);
    temperatureReturnMenu();
}
void kelvinToCelsius()
{
    float k;
    printf("Enter Kelvin: ");
    scanf("%f", &k);
    float c = k - 273.15;
    printf("%.2f Kelvin = %.2f Celsius\n", k, c);
    temperatureReturnMenu();
}
void fahrenheitToKelvin()
{
    float f;
    printf("Enter Fahrenheit: ");
    scanf("%f", &f);
    float k = (f - 32) * 5.0 / 9.0 + 273.15;
    printf("%.2f Fahrenheit = %.2f Kelvin\n", f, k);
    temperatureReturnMenu();
}
void kelvinToFahrenheit()
{
    float k;
    printf("Enter Kelvin: ");
    scanf("%f", &k);
    float f = (k - 273.15) * 9.0 / 5.0 + 32;
    printf("%.2f Kelvin = %.2f Fahrenheit\n", k, f);
    temperatureReturnMenu();
}
// Length Menu
void lengthMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|       Length Menu              |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Meters To Kilometers        |\n");
    printf("|2.  Kilometers To Meters        |\n");
    printf("|3.  Meters To Miles             |\n");
    printf("|4.  Miles To Meters             |\n");
    printf("|5.  Inches To Centimeters       |\n");
    printf("|6.  Centimeters To Inches       |\n");
    printf("|7.  Feet To Meters              |\n");
    printf("|8.  Meters To Feet              |\n");
    printf("|9.  Go to Main Menu             |\n");
    printf("|10. Go to Unit Converter Menu   |\n");
    printf("|11. Clear Console               |\n");
    printf("|12. Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-12): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        metersToKilometers();
        break;
    case 2:
        kilometersToMeters();
        break;
    case 3:
        metersToMiles();
        break;
    case 4:
        milesToMeters();
        break;
    case 5:
        inchesToCentimeters();
        break;
    case 6:
        centimetersToInches();
        break;
    case 7:
        feetToMeters();
        break;
    case 8:
        metersToFeet();
        break;
    case 9:
        mainMenu();
        break;
    case 10:
        unitConverterMenu();
        break;
    case 11:
        clearConsole();
        mainMenu();
        break;
    case 12:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void lengthReturnMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|        Now what you want       |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Go to Main Menu             |\n");
    printf("|2.  Go to Unit Converter Menu   |\n");
    printf("|3.  Go to Length Menu           |\n");
    printf("|4.  Clear Console               |\n");
    printf("|5.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        unitConverterMenu();
        break;
    case 3:
        lengthMenu();
        break;
    case 4:
        clearConsole();
        mainMenu();
        break;
    case 5:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void metersToKilometers()
{
    float m;
    printf("Enter Meters: ");
    scanf("%f", &m);
    float km = m / 1000;
    printf("%.2f Meter = %.2f Kilometer\n", m, km);
    lengthReturnMenu();
}
void kilometersToMeters()
{
    float km;
    printf("Enter Kilometers: ");
    scanf("%f", &km);
    float m = km * 1000;
    printf("%.2f Kilometers = %.2f Meters\n", km, m);
    lengthReturnMenu();
}
void metersToMiles()
{
    float m;
    printf("Enter Meters: ");
    scanf("%f", &m);
    float mil = m / 1609.34;
    printf("%.2f Meters = %.2f Miles\n", m, mil);
    lengthReturnMenu();
}
void milesToMeters()
{
    float mil;
    printf("Enter Miles: ");
    scanf("%f", &mil);
    float m = mil * 1609.34;
    printf("%.2f Miles = %.2f Meters\n", mil, m);
    lengthReturnMenu();
}
void inchesToCentimeters()
{
    float inch;
    printf("Enter Inches: ");
    scanf("%f", &inch);
    float cm = inch * 2.54;
    printf("%.2f Inches = %.2f Centimeters\n", inch, cm);
    lengthReturnMenu();
}
void centimetersToInches()
{
    float cm;
    printf("Enter Centimeters: ");
    scanf("%f", &cm);
    float inch = cm / 2.54;
    printf("%.2f Centimeters = %.2f Inches\n", cm, inch);
    lengthReturnMenu();
}
void feetToMeters()
{
    float foot;
    printf("Enter Feets: ");
    scanf("%f", &foot);
    float m = foot / 3.28;
    printf("%.2f Feets = %.2f Meters\n", foot, m);
    lengthReturnMenu();
}
void metersToFeet()
{
    float m;
    printf("Enter Meters: ");
    scanf("%f", &m);
    float foot = m * 3.24;
    printf("%.2f Meter = %.2f Feets\n", m, foot);
    lengthReturnMenu();
}
// Weight Menu
void weightMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|         Weight Menu            |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Kilograms To Pounds         |\n");
    printf("|2.  Pounds To Kilograms         |\n");
    printf("|3.  Grams To Ounces             |\n");
    printf("|4.  Ounces To Grams             |\n");
    printf("|5.  Go to Main Menu             |\n");
    printf("|6.  Go to Unit Converter Menu   |\n");
    printf("|7.  Clear Console               |\n");
    printf("|8.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-8): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        kilogramsToPounds();
        break;
    case 2:
        poundsToKilograms();
        break;
    case 3:
        gramsToOunces();
        break;
    case 4:
        ouncesToGrams();
        break;
    case 5:
        mainMenu();
        break;
    case 6:
        unitConverterMenu();
        break;
    case 7:
        clearConsole();
        mainMenu();
        break;
    case 8:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void weightReturnMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|        Now what you want       |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Go to Main Menu             |\n");
    printf("|2.  Go to Unit Converter Menu   |\n");
    printf("|3.  Go to Weight Menu           |\n");
    printf("|4.  Clear Console               |\n");
    printf("|5.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        unitConverterMenu();
        break;
    case 3:
        weightMenu();
        break;
    case 4:
        clearConsole();
        mainMenu();
        break;
    case 5:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void kilogramsToPounds()
{
    float kg;
    printf("Enter Kilograms: ");
    scanf("%f", &kg);
    float lb = kg * 2.2;
    printf("%.2f Kilograms = %.2f Pounds\n", kg, lb);
    weightReturnMenu();
}
void poundsToKilograms()
{
    float lb;
    printf("Enter Pounds: ");
    scanf("%f", &lb);
    float kg = lb / 2.2;
    printf("%.2f Pounds = %.2f Kilograms\n", lb, kg);
    weightReturnMenu();
}
void gramsToOunces()
{
    float g;
    printf("Enter Gramss: ");
    scanf("%f", &g);
    float oz = g / 28.35;
    printf("%.2f Grams = %.2f Ounces\n", g, oz);
    weightReturnMenu();
}
void ouncesToGrams()
{
    float oz;
    printf("Enter Ounces: ");
    scanf("%f", &oz);
    float g = oz * 28.35;
    printf("%.2f Ounces = %.2f Grams\n", oz, g);
    weightReturnMenu();
}
// Currency Menu
void currencyMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|         Weight Menu            |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Inr To Usd                  |\n");
    printf("|2.  Usd To Inr                  |\n");
    printf("|3.  Inr To Eur                  |\n");
    printf("|4.  Eur To Usd                  |\n");
    printf("|5.  Go to Main Menu             |\n");
    printf("|6.  Go to Unit Converter Menun  |\n");
    printf("|7.  Clear Console               |\n");
    printf("|8.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-8): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        inrToUsd();
        break;
    case 2:
        usdToInr();
        break;
    case 3:
        inrToEur();
        break;
    case 4:
        eurToUsd();
        break;
    case 5:
        mainMenu();
    case 6:
        unitConverterMenu();
        break;
    case 7:
        clearConsole();
        mainMenu();
        break;
    case 8:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void currencyReturnMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|        Now what you want       |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Go to Main Menu             |\n");
    printf("|2.  Go to Unit Converter Menu   |\n");
    printf("|3.  Go to Currency Menu         |\n");
    printf("|4.  Clear Console               |\n");
    printf("|5.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        unitConverterMenu();
        break;
    case 3:
        currencyMenu();
        break;
    case 4:
        clearConsole();
        mainMenu();
        break;
    case 5:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void inrToUsd()
{
    float inr;
    printf("Enter INR: ");
    scanf("%f", &inr);
    float usd = inr / 86.25;
    printf("%.2f INR = %.2f USDT\n", inr, usd);
    currencyReturnMenu();
}
void usdToInr()
{
    float usd;
    printf("Enter USDT: ");
    scanf("%f", &usd);
    float inr = usd * 86.25;
    printf("%.2f USDT = %.2f INR\n", usd, inr);
    currencyReturnMenu();
}
void inrToEur()
{
    float inr;
    printf("Enter INR: ");
    scanf("%f", &inr);
    float eur = inr / 100.39;
    printf("%.2f INR = %.2f EURO\n", inr, eur);
    currencyReturnMenu();
}
void eurToInr()
{
    float eur;
    printf("Enter EURO: ");
    scanf("%f", &eur);
    float inr = eur * 100.39;
    printf("%.2f EURO = %.2f INR\n", eur, inr);
    currencyReturnMenu();
}
void usdToEur()
{
    float usd;
    printf("Enter USDT: ");
    scanf("%f", &usd);
    float eur = usd * 1.16;
    printf("%.2f USDT = %.2f EURO\n", usd, eur);
    currencyReturnMenu();
}
void eurToUsd()
{
    float eur;
    printf("Enter EURO: ");
    scanf("%f", &eur);
    float usd = eur / 1.16;
    printf("%.2f EURO = %.2f USDT\n", eur, usd);
    currencyReturnMenu();
}
// Time Menu
void timeMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|          Time Menu             |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Seconds To Minutes          |\n");
    printf("|2.  Minutes To Seconds          |\n");
    printf("|3.  Minutes To Hours            |\n");
    printf("|4.  Hours To Minutes            |\n");
    printf("|5.  Hours To Days               |\n");
    printf("|6.  Days To Hours               |\n");
    printf("|7.  Go to Main Menu             |\n");
    printf("|8.  Go to Unit Converter Menu   |\n");
    printf("|9.  Clear Console               |\n");
    printf("|10. Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-10): ");

    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        secondsToMinutes();
        break;
    case 2:
        minutesToSeconds();
        break;
    case 3:
        minutesToHours();
        break;
    case 4:
        hoursToMinutes();
        break;
    case 5:
        hoursToDays();
        break;
    case 6:
        daysToHours();
        break;
    case 7:
        mainMenu();
        break;
    case 8:
        unitConverterMenu();
        break;
    case 9:
        clearConsole();
        mainMenu();
        break;
    case 10:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void timeReturnMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|        Now what you want       |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Go to Main Menu             |\n");
    printf("|2.  Go to Unit Converter Menu   |\n");
    printf("|3.  Go to Time Menu             |\n");
    printf("|4.  Clear Console               |\n");
    printf("|5.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        unitConverterMenu();
        break;
    case 3:
        timeMenu();
        break;
    case 4:
        clearConsole();
        mainMenu();
        break;
    case 5:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void secondsToMinutes()
{
    float sec;
    printf("Enter Seconds: ");
    scanf("%f", &sec);
    float min = sec / 60;
    printf("%.2f Seconds = %.2f Minutes\n", sec, min);
    timeReturnMenu();
}
void minutesToSeconds()
{
    float min;
    printf("Enter Minutes: ");
    scanf("%f", &min);
    float sec = min * 60;
    printf("%.2f Minutes = %.2f Seconds\n", min, sec);
    timeReturnMenu();
}
void minutesToHours()
{
    float min;
    printf("Enter Minutes: ");
    scanf("%f", &min);
    float hour = min / 60;
    printf("%.2f Minutes = %.2f Hours\n", min, hour);
    timeReturnMenu();
}
void hoursToMinutes()
{
    float hour;
    printf("Enter Hours: ");
    scanf("%f", &hour);
    float min = hour * 60;
    printf("%.2f Seconds = %.2f Minutes\n", min, hour);
    timeReturnMenu();
}
void hoursToDays()
{
    float hour;
    printf("Enter Hours: ");
    scanf("%f", &hour);
    float day = hour / 24;
    printf("%.2f Hours = %.2f Days\n", hour, day);
    timeReturnMenu();
}
void daysToHours()
{
    float day;
    printf("Enter Days: ");
    scanf("%f", &day);
    float hour = day * 24;
    printf("%.2f Days = %.2f Hours\n", day, hour);
    timeReturnMenu();
}
// Speed Menu
void speedMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|         Speed Menu             |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Kmph To Mph                 |\n");
    printf("|2.  Mph To Kmph                 |\n");
    printf("|3.  Mps To Kmph                 |\n");
    printf("|4.  Kmph To Mps                 |\n");
    printf("|5.  Go to Main Menu             |\n");
    printf("|6.  Go to Unit Converter Menu   |\n");
    printf("|7.  Clear Console               |\n");
    printf("|8.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-8): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        kmphToMph();
        break;
    case 2:
        mphToKmph();
        break;
    case 3:
        mpsToKmph();
        break;
    case 4:
        kmphToMps();
        break;
    case 5:
        mainMenu();
    case 6:
        unitConverterMenu();
    case 7:
        clearConsole();
        mainMenu();
        break;
    case 8:
        printf("Exiting Program\n");
        break;

    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void speedReturnMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|        Now what you want       |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Go to Main Menu             |\n");
    printf("|2.  Go to Unit Converter Menu   |\n");
    printf("|3.  Go to Speed Menu            |\n");
    printf("|4.  Clear Console               |\n");
    printf("|5.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        unitConverterMenu();
        break;
    case 3:
        speedMenu();
        break;
    case 4:
        clearConsole();
        mainMenu();
        break;
    case 5:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void kmphToMph()
{
    float kmph;
    printf("Enter Kmph: ");
    scanf("%f", &kmph);
    float mph = kmph / 1.6;
    printf("%.2f Kmph = %.2f Mph\n", kmph, mph);
    speedReturnMenu();
}
void mphToKmph()
{
    float mph;
    printf("Enter Kmph: ");
    scanf("%f", &mph);
    float kmph = mph * 1.6;
    printf("%.2f Mph = %.2f Kmph\n", kmph, mph);
    speedReturnMenu();
}
void mpsToKmph()
{
    float mps;
    printf("Enter Mps: ");
    scanf("%f", &mps);
    float kmph = mps * 3.6;
    printf("%.2f Mps = %.2f Kmph\n", mps, kmph);
    speedReturnMenu();
}
void kmphToMps()
{
    float kmph;
    printf("Enter kmph: ");
    scanf("%f", &kmph);
    float mps = kmph * 0.28;
    printf("%.2f Kmph = %.2f Mps\n", kmph, mps);
    speedReturnMenu();
}

// Simple Calculator Menu
void addition()
{
    int size;
    printf("Enter How Many Number You Want To Addition :\n");
    scanf("%d", &size);
    int sum = 0;
    int arr[size];
    printf("Give The Number :\n");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    for (int i = 0; i < size; i++)
    {
        printf(" %d ", arr[i]);
        if (i < size - 1)
        {
            printf("+");
        }
    }
    printf(" = %d\n", sum);
    int choice;
    printf("+--------------------------------+\n");
    printf("|        Now what you want       |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Go to Main Menu             |\n");
    printf("|2.  Go to Simple Calculator     |\n");
    printf("|3.  Go to Addition              |\n");
    printf("|4.  Clear Console               |\n");
    printf("|5.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        simpleCalculator();
        break;
    case 3:
        addition();
        break;
    case 4:
        clearConsole();
        mainMenu();
        break;
    case 5:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void subtraction()
{
    int num1, num2;
    printf("Enter The First Number :\n");
    scanf("%d", &num1);
    printf("Enter The Second Number, Which You Want To Subtract :\n");
    scanf("%d", &num2);
    int sub = num1 - num2;
    printf("%d - %d = %d\n", num1, num2, sub);
    int choice;
    printf("+--------------------------------+\n");
    printf("|        Now what you want       |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Go to Main Menu             |\n");
    printf("|2.  Go to Simple Calculator     |\n");
    printf("|3.  Go to Subtraction           |\n");
    printf("|4.  Clear Console               |\n");
    printf("|5.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        simpleCalculator();
        break;
    case 3:
        subtraction();
        break;
    case 4:
        clearConsole();
        mainMenu();
        break;
    case 5:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void multiplication()
{
    int size;
    printf("Enter How Many Number You Want To Multiply :\n");
    scanf("%d", &size);
    float mul = 1;
    float arr[size];
    printf("Give The Number :\n");
    for (int i = 0; i < size; i++)
    {
        scanf("%f", &arr[i]);
        mul *= arr[i];
    }
    for (int i = 0; i < size; i++)
    {
        printf("%.2f ", arr[i]);
        if (i < size - 1)
        {
            printf("* ");
        }
    }
    printf(" = %.2f\n", mul);
    int choice;
    printf("+--------------------------------+\n");
    printf("|        Now what you want       |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Go to Main Menu             |\n");
    printf("|2.  Go to Simple Calculator     |\n");
    printf("|3.  Go to Multiplication        |\n");
    printf("|4.  Clear Console               |\n");
    printf("|5.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        simpleCalculator();
        break;
    case 3:
        multiplication();
        break;
    case 4:
        clearConsole();
        mainMenu();
        break;
    case 5:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void division()
{
    float num1, num2;
    printf("Enter The First Number :\n");
    scanf("%f", &num1);
    printf("Enter The Second Number, Which You Want To Divide :\n");
    scanf("%f", &num2);
    float div = num1 / num2;
    printf("%.2f / %.2f = %.2f\n", num1, num2, div);
    int choice;
    printf("+--------------------------------+\n");
    printf("|        Now what you want       |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Go to Main Menu             |\n");
    printf("|2.  Go to Simple Calculator     |\n");
    printf("|3.  Go to Division              |\n");
    printf("|4.  Clear Console               |\n");
    printf("|5.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        simpleCalculator();
        break;
    case 3:
        division();
        break;
    case 4:
        clearConsole();
        mainMenu();
        break;
    case 5:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
void percentage()
{
    float num1, num2;
    printf("Enter The Amount :\n");
    scanf("%f", &num1);
    printf("Enter The Percentage :\n");
    scanf("%f", &num2);
    float pec = (num1 / 100) * num2;
    printf("%.2f Percentage Of %.2f = %.2f\n", num1, num2, pec);
    int choice;
    printf("+--------------------------------+\n");
    printf("|        Now what you want       |\n");
    printf("+--------------------------------+\n");
    printf("|1.  Go to Main Menu             |\n");
    printf("|2.  Go to Simple Calculator     |\n");
    printf("|3.  Go to Percentage            |\n");
    printf("|4.  Clear Console               |\n");
    printf("|5.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        mainMenu();
        break;
    case 2:
        simpleCalculator();
        break;
    case 3:
        percentage();
        break;
    case 4:
        clearConsole();
        mainMenu();
        break;
    case 5:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}

// Main Menu
int mainMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|=========== Main Menu ==========|\n");
    printf("+--------------------------------+\n");
    printf("|1.  Unit Converter              |\n");
    printf("|2.  Simple Calculator           |\n");
    printf("|3.  Console Clear               |\n");
    printf("|4.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        unitConverterMenu();
        break;
    case 2:
        simpleCalculator();
        break;
    case 3:
        clearConsole();
        mainMenu();
        break;
    case 4:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
    }
}
// Unit Converter Menu
int unitConverterMenu()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|======== Unit Converter ========|\n");
    printf("+--------------------------------+\n");
    printf("|1.  Temperature                 |\n");
    printf("|2.  Length                      |\n");
    printf("|3.  Weight                      |\n");
    printf("|4.  Currency                    |\n");
    printf("|5.  Time                        |\n");
    printf("|6.  Speed                       |\n");
    printf("|7.  Go To Main Menu             |\n");
    printf("|8.  Clear Console               |\n");
    printf("|9.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-9): ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        temperatureMenu();
        break;
    case 2:
        lengthMenu();
        break;
    case 3:
        weightMenu();
        break;
    case 4:
        currencyMenu();
        break;
    case 5:
        timeMenu();
        break;
    case 6:
        speedMenu();
        break;
    case 7:
        mainMenu();
        break;
    case 8:
        clearConsole();
        mainMenu();
        break;
    case 9:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}
// Simple Calculator
int simpleCalculator()
{
    int choice;
    printf("+--------------------------------+\n");
    printf("|====== Simple Calculator =======|\n");
    printf("+--------------------------------+\n");
    printf("|1.  Addition                    |\n");
    printf("|2.  Subtraction                 |\n");
    printf("|3.  Multiplication              |\n");
    printf("|4.  Division                    |\n");
    printf("|5.  Percentage                  |\n");
    printf("|6.  Go To Main Menu             |\n");
    printf("|7.  Clear Console               |\n");
    printf("|8.  Exit                        |\n");
    printf("+--------------------------------+\n");
    printf("Enter your choice (1-8): ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        addition();
        break;
    case 2:
        subtraction();
        break;
    case 3:
        multiplication();
        break;
    case 4:
        division();
        break;
    case 5:
        percentage();
        break;
    case 6:
        mainMenu();
        break;
    case 7:
        clearConsole();
        mainMenu();
        break;
    case 8:
        printf("Exiting Program\n");
        break;
    default:
        printf("Invalid Choice. Try Again.\n");
        mainMenu();
        break;
    }
}