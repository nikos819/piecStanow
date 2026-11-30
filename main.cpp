#include <iostream>
#include <cstdlib>

using namespace std;

enum Stany {
    IDLE,
    MENU,

    GRZANIE,
    USTAWIANIE_TEMP,
    ROZPALANIE,
    PODGRZEWANIE,
    UTRZYMYWANIE_TEMP,
    WYGASZANIE,

    WIETRZENIE,
    WYBOR_CZASU_WIETRZENIA,
    WIETRZENIE_AKTYWNE,
    KONIEC_WIETRZENIA,

    SERWIS,
    CZYSZCZENIE_POPIELNIKA,
    DODAWANIE_PALIWA
};

void czyscEkran()
{
    system("cls");
}

int main()
{
    Stany stan = IDLE;
    int opcja;
    bool dziala = true;

    while (dziala)
    {
        switch (stan)
        {
            case IDLE:
                cout << "\nIDLE - Urzadzenie wylaczone\n";
                cout << "1 - Wlacz urzadzenie\n";
                cin >> opcja;
                czyscEkran();
                if (opcja == 1)
                    stan = MENU;
                break;

            case MENU:
                cout << "\n--- MENU ---\n";
                cout << "1 - Grzanie\n";
                cout << "2 - Serwis\n";
                cout << "3 - Wietrzenie\n";
                cout << "0 - Wylacz urzadzenie\n";
                cin >> opcja;
                czyscEkran();

                switch (opcja)
                {
                    case 1: stan = GRZANIE; break;
                    case 2: stan = SERWIS; break;
                    case 3: stan = WIETRZENIE; break;
                    case 0: stan = IDLE; break;
                }
                break;

            case GRZANIE:
                cout << "\n--- GRZANIE ---\n";
                cout << "1 - Ustaw temperature (OK)\n";
                cout << "2 - Rozpocznij grzanie\n";
                cout << "0 - Powrot do MENU\n";
                cin >> opcja;
                czyscEkran();

                if (opcja == 1)
                    stan = USTAWIANIE_TEMP;
                else if (opcja == 2)
                    stan = ROZPALANIE;
                else if (opcja == 0)
                    stan = MENU;
                break;

            case USTAWIANIE_TEMP:
            {
                float temperatura;
                cout << "\nPodaj temperature: ";
                cin >> temperatura;
                czyscEkran();

                cout << "Ustawiono temperature: "
                     << temperatura << " C\n";

                stan = GRZANIE;
                break;
            }

            case ROZPALANIE:
                cout << "\nRozpalanie...\n";
                cout << "1 - Rozpalanie zakonczone\n";
                cin >> opcja;
                czyscEkran();

                if (opcja == 1)
                    stan = PODGRZEWANIE;
                break;

            case PODGRZEWANIE:
                cout << "\nPodgrzewanie...\n";
                cout << "1 - Osiagnieto temperature\n";
                cin >> opcja;
                czyscEkran();

                if (opcja == 1)
                    stan = UTRZYMYWANIE_TEMP;
                break;

            case UTRZYMYWANIE_TEMP:
                cout << "\nUtrzymywanie temperatury\n";
                cout << "1 - Temperatura za niska\n";
                cout << "2 - Wylacz grzanie\n";
                cin >> opcja;
                czyscEkran();

                if (opcja == 1)
                    stan = PODGRZEWANIE;
                else if (opcja == 2)
                    stan = WYGASZANIE;
                break;

            case WYGASZANIE:
                cout << "\nWygaszanie...\n";
                cout << "1 - Wygaszenie zakonczone\n";
                cin >> opcja;
                czyscEkran();

                if (opcja == 1)
                    stan = MENU;
                break;

            case WIETRZENIE:
                cout << "\n--- WIETRZENIE ---\n";
                cout << "1 - Ustaw czas wietrzenia (OK)\n";
                cout << "0 - Powrot do MENU\n";
                cin >> opcja;
                czyscEkran();

                if (opcja == 1)
                    stan = WYBOR_CZASU_WIETRZENIA;
                else if (opcja == 0)
                    stan = MENU;
                break;

            case WYBOR_CZASU_WIETRZENIA:
            {
                int czas;
                cout << "\nPodaj czas wietrzenia (minuty): ";
                cin >> czas;
                czyscEkran();

                cout << "Ustawiono czas: " << czas << " minut\n";
                stan = WIETRZENIE_AKTYWNE;
                break;
            }

            case WIETRZENIE_AKTYWNE:
                cout << "\nWietrzenie aktywne...\n";
                cout << "1 - Uplynal czas\n";
                cin >> opcja;
                czyscEkran();

                if (opcja == 1)
                    stan = KONIEC_WIETRZENIA;
                break;

            case KONIEC_WIETRZENIA:
                cout << "\nKoniec wietrzenia\n";
                stan = MENU;
                break;

            case SERWIS:
                cout << "\n--- SERWIS ---\n";
                cout << "1 - Czyszczenie popielnika\n";
                cout << "2 - Dodawanie paliwa\n";
                cout << "0 - Powrot do MENU\n";
                cin >> opcja;
                czyscEkran();

                if (opcja == 1)
                    stan = CZYSZCZENIE_POPIELNIKA;
                else if (opcja == 2)
                    stan = DODAWANIE_PALIWA;
                else if (opcja == 0)
                    stan = MENU;
                break;

            case CZYSZCZENIE_POPIELNIKA:
                cout << "\nCzyszczenie popielnika...\n";
                cout << "1 - Zakonczono czyszczenie\n";
                cin >> opcja;
                czyscEkran();

                if (opcja == 1)
                    stan = SERWIS;
                break;

            case DODAWANIE_PALIWA:
                cout << "\nDodawanie paliwa...\n";
                cout << "1 - Zakonczono uzupelnianie\n";
                cin >> opcja;
                czyscEkran();

                if (opcja == 1)
                    stan = SERWIS;
                break;
        }
    }

    return 0;
}
