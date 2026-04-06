#include <iostream>
#include <string>

using namespace std;

int main() {
    // 1. DUOMENŲ STRUKTŪRA
    string vardai[100];           // Vienmatis masyvas vardams
    int pazymiai[100][10];       // Dvimatis masyvas (eilutės - mokiniai, stulpeliai - balai)
    int kiekPazymiu[100] = {0};   // Kiekvieno mokinio turimų pažymių kiekis
    int n = 0;                    // Kiek iš viso mokinių įvesta

    int pasirinkimas;

    do {
        // 2. PAPRASTAS MENIU
        cout << "\n=== MOKINIU SISTEMA ===\n";
        cout << "1. Prideti mokini\n";
        cout << "2. Rodyti visus\n";
        cout << "3. Keisti pazymi\n";
        cout << "4. Trinti mokini\n";
        cout << "0. Baigti\n";
        cout << "Pasirinkimas: ";
        cin >> pasirinkimas;

        // 3. VEIKSMAI
        if (pasirinkimas == 1) {
            cout << "Vardas: ";
            cin >> vardai[n];
            cout << "Kiek pazymiu bus (iki 10)? ";
            cin >> kiekPazymiu[n];

            for (int i = 0; i < kiekPazymiu[n]; i++) {
                cout << "Iveskite " << i + 1 << "-a pazymi: ";
                cin >> pazymiai[n][i];
            }
            n++; // Padidiname bendrą mokinių skaičių
        }
        else if (pasirinkimas == 2) {
            cout << "\nSARASAS:\n";
            for (int i = 0; i < n; i++) {
                cout << i + 1 << ". " << vardai[i] << " | Pazymiai: ";
                for (int j = 0; j < kiekPazymiu[i]; j++) {
                    cout << pazymiai[i][j] << " ";
                }
                cout << endl;
            }
        }
        else if (pasirinkimas == 3) {
            int m_nr, p_nr;
            cout << "Kurio mokinio numeri keisti? ";
            cin >> m_nr;
            cout << "Kuri pazymi keisti? ";
            cin >> p_nr;
            cout << "Iveskite nauja bala: ";
            cin >> pazymiai[m_nr - 1][p_nr - 1]; // -1, nes vartotojas skaiciuoja nuo 1
            cout << "Atnaujinta!\n";
        }
        else if (pasirinkimas == 4) {
            int m_nr;
            cout << "Kuri numeri trinti? ";
            cin >> m_nr;
            int idx = m_nr - 1;

            // Perstumiame visus elementus, kad neliktų tuščios vietos
            for (int i = idx; i < n - 1; i++) {
                vardai[i] = vardai[i + 1];
                kiekPazymiu[i] = kiekPazymiu[i + 1];
                for (int j = 0; j < 10; j++) {
                    pazymiai[i][j] = pazymiai[i + 1][j];
                }
            }
            n--; // Sumažiname mokinių kiekį
            cout << "Mokinys istrintas.\n";
        }

    } while (pasirinkimas != 0);

    return 0;
}
