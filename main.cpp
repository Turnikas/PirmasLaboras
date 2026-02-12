#include <iostream>
using namespace std;

int main()
{
    int pasirinkimas, valiuta1, valiuta_turima;
    float GBP_Bendras   = 0.8729;
    float GBP_Pirkti    = 0.8600;
    float GBP_Parduoti  = 0.9220;
    float USD_Bendras   = 1.1793;
    float USD_Pirkti    = 1.1460;
    float USD_Parduoti  = 1.2340;
    float INR_Bendras   = 104.6918;
    float INR_Pirkti    = 101.3862;
    float INR_Parduoti  = 107.8546;

    while (true)
        {
        cout << "----------SVEIKI ATVYKES I VALIUTOS KEITYKLA!----------\n";
        cout << "---------- 1. Valiutos kurso palyginimas ----------\n";
        cout << "---------- 2. Valiutos pirkimas -------------------\n";
        cout << "---------- 3. Valiutos pardavimas -----------------\n";
        cout << "Koki veiksma noretumete atlikti?\n> ";
        cin >> pasirinkimas;


        switch (pasirinkimas)
        {
            case 1:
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
                case 1:
                    cout << "**************************************************\n";
                    cout << "1 EUR = " << GBP_Bendras << " GBP\n";
                    cout << "**************************************************\n";
                break;
                case 2:
                    cout << "**************************************************\n";
                    cout << "1 EUR = " << USD_Bendras << " USD\n";
                    cout << "**************************************************\n";
                break;
                case 3:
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

            default:
                cout << "**************************************************\n";
                cout << "********** Blogai pasirinkta operacija **********\n";
                cout << "**********     BANDYKITE DAR KARTA     **********\n";
                cout << "**************************************************\n";
            break;
            case 2:
                cout << "**************************************************\n";
                cout << " VALIUTOS KEITIMAS GALIMAS TIK IS EUR ARBA I EUR\n";
                cout << "**************************************************\n";
                cout << "Kokia turite valiuta?\n";
                cout << "1. EUR\n";
                cout << "2. Kita valiuta\n> " ;
                cin >> valiuta_turima;
                switch (valiuta_turima)
                    {
                    case 1:
                        cout << "***************************************************\n";
                        cout << "1 EUR = " << GBP_Pirkti << " GBP\n";
                        cout << "**************************************************\n";
                    }

        }


        }

    return 0;
}
