
# System sterowania urządzeniem grzewczym

## Opis projektu

Projekt przedstawia symulację systemu sterowania urządzeniem grzewczym, napisaną w języku C++. Program wykorzystuje **automat stanów (Finite State Machine)** do zarządzania poszczególnymi funkcjami urządzenia.

Użytkownik steruje urządzeniem za pomocą menu tekstowego, wybierając odpowiednie opcje z klawiatury.

## Funkcjonalności

Program obsługuje następujące tryby pracy:

<img width="2969" height="2048" alt="image" src="https://github.com/user-attachments/assets/9e7bf754-a58c-44a2-96b5-09ae619180a4" />

### 1. IDLE
- Stan początkowy urządzenia.
- Możliwość włączenia urządzenia i przejścia do menu głównego.

### 2. MENU
Menu główne umożliwia wybór jednej z trzech funkcji:
- Grzanie.
- Serwis.
- Wietrzenie.
- Wyłączenie urządzenia.

### 3. GRZANIE
Proces grzania obejmuje następujące stany:
- **USTAWIANIE_TEMP** – ustawianie zadanej temperatury.
- **ROZPALANIE** – rozpoczęcie procesu rozpalania.
- **PODGRZEWANIE** – podgrzewanie urządzenia do zadanej temperatury.
- **UTRZYMYWANIE_TEMP** – utrzymywanie osiągniętej temperatury.
- **WYGASZANIE** – zakończenie procesu grzania.

### 4. WIETRZENIE
Proces wietrzenia obejmuje:
- **WYBOR_CZASU_WIETRZENIA** – ustawienie czasu wietrzenia w minutach.
- **WIETRZENIE_AKTYWNE** – aktywny proces wietrzenia.
- **KONIEC_WIETRZENIA** – zakończenie procesu i powrót do menu głównego.

### 5. SERWIS
Tryb serwisowy umożliwia wykonanie dwóch czynności:
- **CZYSZCZENIE_POPIELNIKA** – symulacja czyszczenia popielnika.
- **DODAWANIE_PALIWA** – symulacja uzupełniania paliwa.

Po zakończeniu wybranej czynności program wraca do menu serwisowego.

## Wykorzystane technologie

- C++.
- Biblioteka `iostream` – obsługa wejścia i wyjścia.
- Biblioteka `cstdlib` – obsługa funkcji systemowych.
- Typ wyliczeniowy `enum` – definiowanie stanów urządzenia.
- Instrukcja `switch` – obsługa przejść pomiędzy stanami.
- Pętla `while` – ciągłe działanie programu.

## Automat stanów

Program wykorzystuje maszyne stanów, w którym każdy stan odpowiada określonej funkcji lub etapowi pracy urządzenia.

Przejścia pomiędzy stanami są realizowane na podstawie wyborów użytkownika wprowadzanych z klawiatury.

## Uwagi

- Program ma charakter symulacyjny.
- Zmiana stanów urządzenia odbywa się poprzez ręczne potwierdzanie kolejnych etapów przez użytkownika.
- Czyszczenie ekranu realizowane jest za pomocą polecenia `system("cls")`, przeznaczonego dla systemu Windows.
- Program nie steruje fizycznym urządzeniem grzewczym.

## Autor

Projekt edukacyjny – symulacja sterowania urządzeniem grzewczym z wykorzystaniem automatu stanów.
