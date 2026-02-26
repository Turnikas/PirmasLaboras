#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    char valiuta1, valiuta_turima;
    char pasirinkimas;
    float GBP_Bendras = 0.8729;
    float GBP_Pirkti = 0.8600;
    float GBP_Parduoti = 0.9220;
    float USD_Bendras = 1.1793;
    float USD_Pirkti = 1.1460;
    float USD_Parduoti = 1.2340;
    float INR_Bendras = 104.6918;
    float INR_Pirkti = 101.3862;
    float INR_Parduoti = 107.8546;

    while (true)
    {
        cout << "----------SVEIKI ATVYKES I VALIUTOS KEITYKLA!----------\n";
        cout << "---------- 1. Valiutos kurso palyginimas ----------\n";
        cout << "---------- 2. Valiutos pirkimas -------------------\n";
        cout << "---------- 3. Valiutos pardavimas -----------------\n";
        cout << "---------- 4. Iseiti is programos -----------------\n";
        cout << "Koki veiksma noretumete atlikti?\n> ";
        cin >> pasirinkimas;

        switch (pasirinkimas)
        {
            //PALYGINIMAS----------------------------------------------------------------------
        case '1':
            cout << "**************************************************\n";
            cout << "Jusu saskaita yra nustatyta EUR.\n";
            cout << "*************************************************\n";
            cout << "Su kokia valiuta noretumete palyginti?\n";
            cout << "1. GBP\n";
            cout << "2. USD\n";
            cout << "3. INR\n";
            cout << "**************************************************\n";
            cin >> valiuta1;

            switch (valiuta1)
            {
            case '1':
                cout << "**************************************************\n";
                cout << "1 EUR = " << GBP_Bendras << " GBP\n";
                cout << "**************************************************\n";
                break;
            case '2':
                cout << "**************************************************\n";
                cout << "1 EUR = " << USD_Bendras << " USD\n";
                cout << "**************************************************\n";
                break;
            case '3':
                cout << "**************************************************\n";
                cout << "1 EUR = " << INR_Bendras << " INR\n";
                cout << "**************************************************\n";
                break;
            default:
                cout << "**************************************************\n";
                cout << " ********** Blogai pasirinkta valiuta. **********\n";
                cout << " **********    BANDYKITE DAR KARTA.    **********\n";
                cout << "**************************************************\n";
                break;
            }
            break;
            // PIRKIMAS---------------------------------------------------------------------------------
        case '2':
            cout << "**************************************************\n";
            cout << " VALIUTOS PIRKIMAS GALIMAS TIK IS EUR ARBA I EUR\n";
            cout << "**************************************************\n";
            cout << "Kokia turite valiuta?\n";
            cout << "1. EUR\n";
            cout << "2. Kita valiuta\n> ";
            cout << "**************************************************\n";
            cin >> valiuta_turima;

            cout << fixed << setprecision(2);

            switch (valiuta_turima)
            {
            case '1': {
                cout << "**************************************************\n";
                cout << "Kokia valiuta norite PIRKTI?\n";
                cout << "1. GBP\n2. USD\n3. INR\n> ";
                cout << "**************************************************\n";
                cin >> valiuta1;

                double eur;
                cout << "**************************************************\n";
                cout << "Kiek EUR norite iskeisti?\n> ";
                cout << "**************************************************\n";
                cin >> eur;

                switch (valiuta1)
                {
                case '1':
                    cout << "**************************************************\n";
                    cout << "Gavote: " << eur * GBP_Pirkti << " GBP\n";
                    cout << "**************************************************\n";
                    break;
                case '2':
                    cout << "**************************************************\n";
                    cout << "Gavote: " << eur * USD_Pirkti << " USD\n";
                    cout << "**************************************************\n";
                    break;
                case '3':
                    cout << "**************************************************\n";
                    cout << "Gavote: " << eur * INR_Pirkti << " INR\n";
                    cout << "**************************************************\n";
                    break;
                default:
                    cout << "**************************************************\n";
                    cout << "*********** BLOGAI PASIRINKTA VALIUTA  ***********\n";
                    cout << "**************************************************\n";
                    break;
                }
                break;
            }

            case '2': {
                cout << "Kokia valiuta turite?\n";
                cout << "1. GBP\n2. USD\n3. INR\n> ";
                cin >> valiuta1;

                double kiekis;
                cout << "Kiek valiutos norite iskeisti i EUR?\n> ";
                cin >> kiekis;

                switch (valiuta1)
                {
                case '1':
                    cout << "Gausite: " << (kiekis / GBP_Pirkti) << " EUR\n";
                    break;
                case '2':
                    cout << "Gausite: " << (kiekis / USD_Pirkti) << " EUR\n";
                    break;
                case '3':
                    cout << "Gausite: " << (kiekis / INR_Pirkti) << " EUR\n";
                    break;
                default:
                    cout << "Blogai pasirinkta valiuta.\n";
                    break;
                }
                break;
            }

            default:
                cout << "**************************************************\n";
                cout << " ********** Blogai pasirinkta operacija. **********\n";
                cout << " **********    BANDYKITE DAR KARTA.    **********\n";
                cout << "**************************************************\n";
                break;
            }
            break;
            //PARDAVIMAS------------------------------------------------------------------------------
        case '3':
            cout << "**************************************************\n";
            cout << " VALIUTOS PARDAVIMAS GALIMAS TIK IS EUR ARBA I EUR\n";
            cout << "**************************************************\n";
            cout << "Kokia turite valiuta?\n";
            cout << "1. EUR\n";
            cout << "2. Kita valiuta\n> ";
            cout << "**************************************************\n";
            cin >> valiuta_turima;

            cout << fixed << setprecision(2);

            switch (valiuta_turima)
            {
            case '1': {
                cout << "**************************************************\n";
                cout << "I kokia valiuta norite ISIKEISTI (PARDUODANT EUR)?\n";
                cout << "1. GBP\n2. USD\n3. INR\n> ";
                cout << "**************************************************\n";
                cin >> valiuta1;

                double eur;
                cout << "**************************************************\n";
                cout << "Kiek EUR norite iskeisti?\n> ";
                cout << "**************************************************\n";
                cin >> eur;

                switch (valiuta1)
                {
                case '1':
                    cout << "**************************************************\n";
                    cout << "Gavote: " << (eur / GBP_Parduoti) << " GBP\n";
                    cout << "**************************************************\n";
                    break;
                case '2':
                    cout << "**************************************************\n";
                    cout << "Gavote: " << (eur / USD_Parduoti) << " USD\n";
                    cout << "**************************************************\n";
                    break;
                case '3':
                    cout << "**************************************************\n";
                    cout << "Gavote: " << (eur * INR_Parduoti) << " INR\n";
                    cout << "**************************************************\n";
                    break;
                default:
                    cout << "**************************************************\n";
                    cout << "*********** BLOGAI PASIRINKTA VALIUTA ************\n";
                    cout << "**************************************************\n";
                    break;
                }
                break;
            }

            case '2': {
                cout << "**************************************************\n";
                cout << "Kokia valiuta norite PARDUOTI?\n";
                cout << "1. GBP\n2. USD\n3. INR\n> ";
                cout << "**************************************************\n";
                cin >> valiuta1;

                double kiekis;
                cout << "**************************************************\n";
                cout << "Kiek valiutos norite parduoti?\n> ";
                cout << "**************************************************\n";
                cin >> kiekis;

                switch (valiuta1)
                {
                case '1':
                    cout << "**************************************************\n";
                    cout << "Gavote: " << (kiekis * GBP_Parduoti) << " EUR\n";
                    cout << "**************************************************\n";
                    break;
                case '2':
                    cout << "**************************************************\n";
                    cout << "Gavote: " << (kiekis * USD_Parduoti) << " EUR\n";
                    cout << "**************************************************\n";
                    break;
                case '3':
                    cout << "**************************************************\n";
                    cout << "Gavote: " << (kiekis / INR_Parduoti) << " EUR\n";
                    cout << "**************************************************\n";
                    break;
                default:
                    cout << "**************************************************\n";
                    cout << "*********** BLOGAI PASIRINKTA VALIUTA ************\n";
                    cout << "**************************************************\n";
                    break;
                }
                break;
            }

            default:
                cout << "**************************************************\n";
                cout << " ********** Blogai pasirinkta operacija. **********\n";
                cout << " **********    BANDYKITE DAR KARTA.    **********\n";
                cout << "**************************************************\n";
                break;
            }
            break;

        case '4':
            cout << "**************************************************\n";
            cout << "******************** VISO GERO! ******************\n";
            cout << "**************************************************\n";
            return 0;

        default:
            cout << "**************************************************\n";
            cout << "********** Blogai pasirinkta operacija **********\n";
            cout << "**********     BANDYKITE DAR KARTA     **********\n";
            cout << "**************************************************\n";
            break;
        }
    }

    return 0;
}