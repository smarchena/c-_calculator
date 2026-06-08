#include <cstdlib>
#include <iostream>
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

using namespace std;
int R;
char OP;
double a,b,c,r;

int main(int argc, char *argv[])
{
	OP=1;
	while (OP!='0'){
		system("color 9");
		system("pause");
		system("cls");
	cout<<"\n\n\n\n\n\t\t\t\t .:::::::::::::::::::::::::::::::::::::::::::::::::::::::::::.";
	cout<<"\n\t\t\t\t::\t\t\t BIENVENIDO(A) A \t\t     ::\n\t\t\t\t::\t -CALCULADORA DE OPERACIONES ARITMETICAS BASICAS-    ::\n";
	cout<<"\t\t\t\t  :::::::::::::::::::::::::::::::::::::::::::::::::::::::::::\n";
	cout<<"\t\t\t\t\t\t\t\t\t by: Santiago_Marchena";
	cout<<"\n\n\n\t\t\t\t -SELECCIONE EL OPERADOR ARITMETICO CON EL CUAL DESEA TRABAJAR:\n \n\t\t\t\t\t\t\t (+) SUMA \n\t\t\t\t\t\t\t (-) RESTA \n\t\t\t\t\t\t\t (*) MULTIPLICACION \n\t\t\t\t\t\t\t (/) DIVISION\n \n\t\t\t\t\t\t\t (0) SALIR DE LA CALCULADORA\n\n";
	cout<<"\t\t\t\t -DIGITE OPERADOR ARTIMETICO ==> ";cin>>OP;
	cout<<"\n";
	
	
	switch (OP){

		case '+':       cout<<"\t\t\t\t SUMA:\n";
						cout<<"\t\t\t\t\t -DIGITE EL PRIMER NUMERO DE LA OPERACION: ";cin>>a;
						cout<<"\t\t\t\t\t -DIGITE EL SEGUNDO NUMERO DE LA OPERACION: ";cin>>b;
						r=(a+b);
                        cout<<"\n\t\t\t\t\t\tEL RESULTADO DE LA SUMA ES ==> "<<r<<"\n";
                        while (R!=2){
							cout<<"\n\n\t\t\t DESEA AGREGAR OTRO NUMERO PARA OPERARLO CON EL RESULTADO DE LA OPERACION ANTERIOR?";
							cout<<"\n\n\t\t\t\t\t\t\t (1) SI \n\t\t\t\t\t\t\t (2) NO \n\n";
							cout<<"\t\t\t\t\t -DIGITE RESPUESTA ==> ";cin>>R;
							switch (R){
								case 1:		cout<<"\n\t\t\t\t\t -DIGITE EL NUEVO NUMERO DE LA OPERACION: ";cin>>c;
								            cout<<"\t\t\t\t -ESCRIBA OPERADOR ARITMETICO CON EL QUE DESEA OPERAR EL RESULTADO (+,-,*,/): ";cin>>OP;
								            switch (OP){
												case '+':       r=(r+c);
												                cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA SUMA ES: "<<r<<"\n";
												                break;
												case '-':       r=(r-c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA RESTA ES: "<<r<<"\n";
																break;
												case '*':       r=(r*c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA MULTIPLICACION ES: "<<r<<"\n";
																break;
												case '/':       if (c!=0){
																r=(r/c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA DIVISION ES: "<<r<<"\n";
																}else{
																	cout<<"\n\n\t\t\t\t\t\t====EL RESULTADO ES INDETERMINADO.===\n";
																}
																break;
												default:        cout<<"\n\n\t\t\t\t\t :::::::: NO ES UN OPERADOR ARTIMETICO VALIDO ::::::::\n";
												                system("pause");
															}
											break;
											
								case 2:     cout<<"\n\n\t\t\t\t\t\t.::::: FIN DE LA OPERACION :::::.\n\n";
											break;
											
								default:    cout<<"\n\n\t\t\t\t\t\t :::::::: NUMERO INVALIDO ::::::::\n\n";
						}
					}
						break;
					
		case '-':       cout<<"\t\t\t\t RESTA:\n";
						cout<<"\t\t\t\t\t -DIGITE EL PRIMER NUMERO DE LA OPERACION: ";cin>>a;
						cout<<"\t\t\t\t\t -DIGITE EL SEGUNDO NUMERO DE LA OPERACION: ";cin>>b;
						r=(a-b);
                        cout<<"\n\t\t\t\t\t\tEL RESULTADO DE LA RESTA ES ==> "<<r<<"\n";
                        while (R!=2){
							cout<<"\n\n\t\t\t DESEA AGREGAR OTRO NUMERO PARA OPERARLO CON EL RESULTADO DE LA OPERACION ANTERIOR?";
							cout<<"\n\n\t\t\t\t\t\t\t (1) SI \n\t\t\t\t\t\t\t (2) NO \n\n";
							cout<<"\t\t\t\t\t -DIGITE RESPUESTA ==> ";cin>>R;
							switch (R){
								case 1:		cout<<"\n\t\t\t\t\t -DIGITE EL NUEVO NUMERO DE LA OPERACION: ";cin>>c;
								            cout<<"\t\t\t\t -ESCRIBA OPERADOR ARITMETICO CON EL QUE DESEA OPERAR EL RESULTADO (+,-,*,/): ";cin>>OP;
								            switch (OP){
												case '+':       r=(r+c);
												                cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA SUMA ES: "<<r<<"\n";
												                break;
												case '-':       r=(r-c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA RESTA ES: "<<r<<"\n";
																break;
												case '*':       r=(r*c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA MULTIPLICACION ES: "<<r<<"\n";
																break;
												case '/':       if (c!=0){
																r=(r/c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA DIVISION ES: "<<r<<"\n";
																}else{
																	cout<<"\n\n\t\t\t\t\t\t====EL RESULTADO ES INDETERMINADO.===\n";
																}
																break;

												default:        cout<<"\n\n\t\t\t\t\t :::::::: NO ES UN OPERADOR ARTIMETICO VALIDO ::::::::\n";
																system("pause");
															}
											break;
											
								case 2:     cout<<"\n\n\t\t\t\t\t\t.::::: FIN DE LA OPERACION :::::.\n\n";
											break;

								default:    cout<<"\n\n\t\t\t\t\t\t :::::::: NUMERO INVALIDO ::::::::\n\n";
						}
					}
						break;
                        
        case '*':       cout<<"\t\t\t\t MULTIPLICACION:\n";
						cout<<"\t\t\t\t\t\t -DIGITE EL PRIMER NUMERO DE LA OPERACION: ";cin>>a;
						cout<<"\t\t\t\t\t\t -DIGITE EL SEGUNDO NUMERO DE LA OPERACION: ";cin>>b;
						r=(a*b);
                        cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA MULTIPLICACION ES ==> "<<r<<"\n";
                        while (R!=2){
							cout<<"\n\n\t\t\t DESEA AGREGAR OTRO NUMERO PARA OPERARLO CON EL RESULTADO DE LA OPERACION ANTERIOR?";
							cout<<"\n\n\t\t\t\t\t\t\t (1) SI \n\t\t\t\t\t\t\t (2) NO \n\n";
							cout<<"\t\t\t\t\t -DIGITE RESPUESTA ==> ";cin>>R;
							switch (R){
								case 1:		cout<<"\n\t\t\t\t\t -DIGITE EL NUEVO NUMERO DE LA OPERACION: ";cin>>c;
								            cout<<"\t\t\t\t -ESCRIBA OPERADOR ARITMETICO CON EL QUE DESEA OPERAR EL RESULTADO (+,-,*,/): ";cin>>OP;
								            switch (OP){
												case '+':       r=(r+c);
												                cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA SUMA ES: "<<r<<"\n";
												                break;
												case '-':       r=(r-c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA RESTA ES: "<<r<<"\n";
																break;
												case '*':       r=(r*c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA MULTIPLICACION ES: "<<r<<"\n";
																break;
												case '/':       if (c!=0){
																r=(r/c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA DIVISION ES: "<<r<<"\n";
																}else{
																	cout<<"\n\n\t\t\t\t\t\t====EL RESULTADO ES INDETERMINADO.===\n";
																}
																break;

												default:        cout<<"\n\n\t\t\t\t\t :::::::: NO ES UN OPERADOR ARTIMETICO VALIDO ::::::::\n";
												                system("pause");
															}
											break;
											
								case 2:     cout<<"\n\n\t\t\t\t\t\t.::::: FIN DE LA OPERACION :::::.\n\n";
											break;

								default:    cout<<"\n\n\t\t\t\t\t\t :::::::: NUMERO INVALIDO ::::::::\n\n";
						}
					}
						break;
						
        case '/':      	cout<<"\t\t\t\t DIVISION:\n";
						cout<<"\t\t\t\t\t\t -DIGITE EL NUMERADOR DE LA OPERACION: ";cin>>a;
						cout<<"\t\t\t\t\t\t -DIGITE EL DENOMINADOR DE LA OPERACION: ";cin>>b;
						if (b!=0){
						r=(a/b);
                        cout<<"\n\t\t\t\t\t\tEL RESULTADO DE LA DIVISION ES ==> "<<r<<"\n";
                        while (R!=2){
							cout<<"\n\n\t\t\t DESEA AGREGAR OTRO NUMERO PARA OPERARLO CON EL RESULTADO DE LA OPERACION ANTERIOR?";
							cout<<"\n\n\t\t\t\t\t\t\t (1) SI \n\t\t\t\t\t\t\t (2) NO \n\n";
							cout<<"\t\t\t\t\t -DIGITE RESPUESTA ==> ";cin>>R;
							switch (R){
								case 1:		cout<<"\n\t\t\t\t\t -DIGITE EL NUEVO NUMERO DE LA OPERACION: ";cin>>c;
								            cout<<"\t\t\t\t -ESCRIBA OPERADOR ARITMETICO CON EL QUE DESEA OPERAR EL RESULTADO (+,-,*,/): ";cin>>OP;
								            switch (OP){
												case '+':       r=(r+c);
												                cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA SUMA ES: "<<r<<"\n";
												                break;
												case '-':       r=(r-c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA RESTA ES: "<<r<<"\n";
																break;
												case '*':       r=(r*c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA MULTIPLICACION ES: "<<r<<"\n";
																break;
												case '/':       if (c!=0){
																r=(r/c);
																cout<<"\n\t\t\t\t\t\t EL RESULTADO DE LA DIVISION ES: "<<r<<"\n";
																}else{
																	cout<<"\n\n\t\t\t\t\t\t====EL RESULTADO ES INDETERMINADO.===\n";
																}
																break;

												default:        cout<<"\n\n\t\t\t\t\t :::::::: NO ES UN OPERADOR ARTIMETICO VALIDO ::::::::\n";
												                system("pause");
															}
											break;
								case 2:     cout<<"\n\n\t\t\t\t\t\t.::::: FIN DE LA OPERACION :::::.\n\n";
											break;

								default:    cout<<"\n\n\t\t\t\t\t\t :::::::: NUMERO INVALIDO ::::::::\n\n";
						}
					}
				}else{
					cout<<"\n\n\t\t\t\t\t\t  ===  EL RESULTADO ES INDETERMINADO. ===\n\n\n";
				}
				break;
		case '0':       cout<<"\n\n\t\t\t\t\t\t .::::: HASTA LA PROXIMA! ;) :::::.\n\n\n\n";
		                break;
		default:        cout<<"\t\t\t\t\t\t :::::::: OPERADOR INVALIDO ::::::::\n\n\n\n";
			}
		}
	system("pause");
	return 0;
}
