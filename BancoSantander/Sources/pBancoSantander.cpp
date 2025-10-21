#include <iostream>
#include <locale.h>
#include <cctype>
#include <string>

using namespace std;

string vefVacio(string eCadena) {

    int vef;
    vef = eCadena.length();

    if (vef == 0) {

        return "ERROR: ¡Ingresa almenos 1 caracter!\n";
    }
    else {

        return "¡Bienvenido " + eCadena + "!";
    }
}

string vefNum(string vef2) {
    for (char i : vef2) {
        if (!isdigit(i)) {
            return "ERROR: ¡SOLO PUEDES INGRESAR NÚMEROS!";
        }
    }
    return vef2;
}


int main () {

    setlocale(LC_ALL, "");

    string resultado;
    string nombre;
    string cDepositar;
    string validacion;
    int saldoDisponible;
    string numCuentat;

    bool bSalida;

    int opMenu;


    saldoDisponible = 0;

    bSalida = false;


        cout << "\t¡Bienvenido!" << endl;
        cout << "¿Como te llamas?" << endl;
        cout << "->  ";
        getline(cin, nombre);

        cout << endl;
        cout << vefVacio(nombre) << endl;
        cout << endl;

    while (bSalida == false) {

        cout << "\t--- BANCO SANTANDER ---" << endl;
        cout << "Ingresa el numero de la operacion que deseas realizar:" << endl;
        cout << "1. Consultar saldo cuenta" << endl;
        cout << "2. Depositar dinero" << endl;
        cout << "3. Transferencia bancaria" << endl;
        cout << "4. Retirar dinero" << endl;
        cout << "5. Salir" << endl;
        cout << "->  ";

        cin >> opMenu;

        cout << endl;

        switch (opMenu) {

            case 1:

                cout << "Tu saldo actual es: " << "$" << saldoDisponible << endl;
                break;

            case 2: {

                int cDepositada;
                string vefCdepositar;

                cout << "\t--- TU SALDO ACTUAL ES: " << "$" << saldoDisponible << endl;
                cout << "Ingresa la cantidad a depositar en tu cuenta:" << endl;
                cout << "-> ";
                cin >> cDepositar;

                validacion = cDepositar;
                validacion = vefNum(validacion);

                if (validacion != cDepositar) {

                    cout << vefNum(validacion) << endl;
                    cout << endl;
                }
                else {

                cDepositada = stoi(cDepositar);

                cout << "\t--- ¡DEPOSITASTE " << "$"  << cDepositada << " EXITOSAMENTE! ---" << endl;

                saldoDisponible += cDepositada;

                cout << "Tu saldo actual se ha actualizado a: " << "$" << saldoDisponible << endl;
                cout << endl;
                }
            }
                break;

            case 3: {

                bool bsalida3 = false;

                while (bsalida3 == false) {

                    int montoTransferido;
                    string montoTransferencia;

                    cout << "\t--- TU SALDO ACTUAL ES: " << "$" << saldoDisponible << endl;
                    cout << "Ingresa el numero de cuenta a transferir" << endl;
                    cout << "-> ";
                    cin >> numCuentat;

                    validacion = numCuentat;
                    validacion = vefNum(validacion);

                    if (validacion != numCuentat) {

                        cout << vefNum(validacion) << endl;
                        cout << endl;
                    }
                    else {
                        cout << "Ingresa el monto a transferir" << endl;
                        cout << "-> ";
                        cin >> montoTransferencia;

                        validacion = montoTransferencia;
                        validacion = vefNum(montoTransferencia);

                        if (validacion != montoTransferencia) {

                            cout << vefNum(validacion) << endl;
                            cout << endl;
                        }
                        else {
                            montoTransferido = stoi(montoTransferencia);


                        if (saldoDisponible == 0) {

                            cout << "ERROR: ¡NO TIENES SUFICIENTE SALDO!" << endl;
                            cout << "ERROR: ¡NO TIENES SUFICIENTE SALDO!" << endl;
                            cout << "ERROR: ¡NO TIENES SUFICIENTE SALDO!" << endl;
                            cout << endl;
                        }

                        else if (montoTransferido > saldoDisponible) {

                            cout << "ERROR: ¡NO PUEDES ENVIAR ESTA CANTIDAD!" << endl;
                        }

                        else {

                            saldoDisponible -= montoTransferido;

                            cout << "\t--- HAS ENVIADO " << "$" << montoTransferido << " ---" << endl;
                            cout << "\t--- TU SALDO ACTUAL ES: " << "$" << saldoDisponible << endl;
                            cout << endl;



                            bsalida3 = true;
                        }

                        }
                   }
                }
            }
            break;

            case 4: {

                string cRetirada;
                string cRetiro;
                int cRetiroF;

                cout << "\t--- TU SALDO ACTUAL ES: " << "$" << saldoDisponible << endl;
                cout << "Ingresa la cantidad de dinero a retirar" << endl;
                cout << "-> ";
                cin >> cRetiro;

                cRetirada = cRetiro;
                cRetirada = vefNum(cRetirada);

                if (cRetirada != cRetiro) {

                    cout << vefNum(cRetirada);
                    cout << endl;

                }
                else {

                    string saldoDisponible2;
                    cRetiroF = stoi(cRetiro);

                    if (cRetiroF > saldoDisponible) {

                        cout << "ERROR: ¡NO PUEDES RETIRAR ESTA CANTIDAD!" << endl;
                        cout << "ERROR: ¡NO PUEDES RETIRAR ESTA CANTIDAD!" << endl;
                        cout << "ERROR: ¡NO PUEDES RETIRAR ESTA CANTIDAD!" << endl;
                        cout << endl;
                    }

                    else {

                        saldoDisponible -= cRetiroF;
                        cout << "\t¡RETIRASTE " << "$" << cRetiro << " CORRECTAMENTE" << "!" << endl;
                        cout << "\t--- TU SALDO ACTUAL ES: " << "$" << saldoDisponible << endl;
                        cout << endl;
                }

                }


            }
            break;
            case 5:

                cout << "\t--- VUELVE PRONTO ---" << endl;
                bSalida = true;
            break;
        }
    }



 return 0;
}
