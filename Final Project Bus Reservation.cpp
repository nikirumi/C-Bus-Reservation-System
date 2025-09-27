#include <iostream>
#include <ctime>
#include <windows.h>
#include <cstring>
#include<iomanip>
#include <limits>
HANDLE h=GetStdHandle(STD_OUTPUT_HANDLE);

using namespace std;

int x, y, z, a, b;

char BusBaguioVariant [4][3] = {"A1", "A2", "B1", "B2"};
char BusMalolosVariant [6][3] = {"A1", "A2", "B1", "B2", "C1", "C2"};
char BusCalumpitVariant [6][3] = {"A1", "A2", "B1", "B2", "C1", "C2"};
char BusMeycauayanVariant [6][3] = {"A1", "A2", "B1", "B2", "C1", "C2"};
char BusBalerVariant [4][3] = {"A1", "A2", "B1", "B2"};
char ans[4], ct[2][4]={"YES","NO"};
double Bus_ManilaToBaguio_TotalSalary, Bus_ManilaToMalolos_TotalSalary, Bus_ManilaToCalumpit_TotalSalary, Bus_ManilaToMeycauayan_TotalSalary, Bus_ManilaToBaler_TotalSalary;
///////////////FOR RECEIPT//////////////////
int passenger_type, std_counter, sc_counter, pwd_counter, na_counter, peoplewithdisc;
double discountTotal, discount;
////////////////////////////////////////////

struct Number
    {
    int busSeatTotal = 45, busSeatTaken;
    };

struct Bus_ManilaToBaguio
    {
    int bus1or2;
    struct Number busnumber[2];
    double busFare = 900, busFarePayment, busSalary;
    };

struct Bus_ManilaToMalolos
    {
    int bus1or2;
    struct Number busnumber[2];
    double busFare = 250, busFarePayment, busSalary;
    };

struct Bus_ManilaToCalumpit
    {
    int bus1or2;
    struct Number busnumber[2];
    double busFare = 300, busFarePayment, busSalary;
    };

struct Bus_ManilaToMeycauayan
    {
    int bus1or2;
    struct Number busnumber[2];
    double busFare = 150, busFarePayment, busSalary;
    };

struct Bus_ManilaToBaler
    {
    int bus1or2;
    struct Number busnumber[2];
    double busFare = 1000, busFarePayment, busSalary;
    };

struct Bus_Reservation_Main //main struct
    {
    struct Bus_ManilaToBaguio ManilaToBaguio [2]; //4AM & 2PM
    struct Bus_ManilaToMalolos ManilaToMalolos [3]; //5AM, 12PM, 5PM
    struct Bus_ManilaToCalumpit ManilaToCalumpit [3]; //5AM, 12PM, 5PM
    struct Bus_ManilaToMeycauayan ManilaToMeycauayan [3]; //5AM, 12PM, 5PM
    struct Bus_ManilaToBaler ManilaToBaler [3]; //4AM & 2PM
    int Bus_Choice, Bus_Time, busanswer;
    };

struct Bus_Reservation_Main Bus_Reservation;

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//FUNCTION/S FOR DISCOUNT

double displayDiscountBaguio ()
{
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t\t\t   Are discounts eligible? [YES] / [NO] : ";
cin>>ans;
if (strcmpi(ans, ct[0])==0)
{
SetConsoleTextAttribute (h,6);
SetConsoleTextAttribute (h,6);
cout<<"\t\t\t\t\t\t\t\t     Select passenger type \n\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [1] Student\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [2] Senior Citizen\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [3] Person with disablity\n\n";
cout<<"\t\t\t\t\t\t\t\t Passenger Type : ";
cin>>passenger_type;
if (Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTaken == 1)
    {

    peoplewithdisc = 1;

    if (passenger_type == 1) //student
    {
    discount = Bus_Reservation.ManilaToBaguio[x].busFarePayment * .2;
    Bus_Reservation.ManilaToBaguio[x].busFarePayment = Bus_Reservation.ManilaToBaguio[x].busFarePayment - discount;
    discountTotal = Bus_Reservation.ManilaToBaguio[x].busFarePayment;

    }
    else if (passenger_type == 2) //senior citizen
            {

            discount = Bus_Reservation.ManilaToBaguio[x].busFarePayment * .2;
            Bus_Reservation.ManilaToBaguio[x].busFarePayment = Bus_Reservation.ManilaToBaguio[x].busFarePayment - discount;
            discountTotal = Bus_Reservation.ManilaToBaguio[x].busFarePayment;

            }
            else
                    {

                    discount = Bus_Reservation.ManilaToBaguio[x].busFarePayment * .2;
                    Bus_Reservation.ManilaToBaguio[x].busFarePayment = Bus_Reservation.ManilaToBaguio[x].busFarePayment - discount;
                    discountTotal = Bus_Reservation.ManilaToBaguio[x].busFarePayment;

                    }
        }

   // input

else //more than 1
    {
    if (passenger_type == 1) //student
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t\t\t\t\t     Number of Students : ";
    cin>>std_counter;
    peoplewithdisc=std_counter;
    }
    else if (passenger_type == 2) //senior citizen
            {
            SetConsoleTextAttribute (h,6);
            cout<<"\n\t\t\t\t\t\t\t\t\t\tHow many Senior Citizen? \n\n\n";
            cout<<"\t\t\t\t\t\t\t   Number of Senior Citizen : ";
            cin>>sc_counter;
            peoplewithdisc=sc_counter;
            }
            else  //(passenger_type == 3); //pwd
                    {
                    SetConsoleTextAttribute (h,6);
                    cout<<"\n\t\t\t\t\t\t\t\t\t\tHow many PWDs? \n\n\n";
                    cout<<"\t\t\t\t\t\t\t   Number of PWDs : ";
                    cin>>pwd_counter;
                    peoplewithdisc=pwd_counter;
                    }
                            discountTotal = peoplewithdisc * 900;
                            Bus_Reservation.ManilaToBaguio[x].busFarePayment = Bus_Reservation.ManilaToBaguio[x].busFarePayment - discountTotal;
                            discount = discountTotal * .2;
                            discountTotal = discountTotal - discount;
                            Bus_Reservation.ManilaToBaguio[x].busFarePayment = Bus_Reservation.ManilaToBaguio[x].busFarePayment + discountTotal;

        }
}
}

double displayDiscountMalolos ()
{
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t\t\t   Are discounts eligible? [YES] / [NO] : ";
cin>>ans;
if (strcmpi(ans, ct[0])==0)
{
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t\t\t\t     Select passenger type \n\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [1] Student\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [2] Senior Citizen\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [3] Person with disablity\n\n";
cout<<"\t\t\t\t\t\t\t\t Passenger Type : ";
cin>>passenger_type;
if (Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTaken == 1)
    {
    peoplewithdisc = 1;

    if (passenger_type == 1) //student
    {
    discount = Bus_Reservation.ManilaToMalolos[x].busFarePayment * .2;
    Bus_Reservation.ManilaToMalolos[x].busFarePayment = Bus_Reservation.ManilaToMalolos[x].busFarePayment - discount;
    discountTotal = Bus_Reservation.ManilaToMalolos[x].busFarePayment;

    }
    else if (passenger_type == 2) //senior citizen
            {

            discount = Bus_Reservation.ManilaToMalolos[x].busFarePayment * .2;
            Bus_Reservation.ManilaToMalolos[x].busFarePayment = Bus_Reservation.ManilaToMalolos[x].busFarePayment - discount;
            discountTotal = Bus_Reservation.ManilaToMalolos[x].busFarePayment;

            }
            else //pwd
                    {

                    discount = Bus_Reservation.ManilaToMalolos[x].busFarePayment * .2;
                    Bus_Reservation.ManilaToMalolos[x].busFarePayment = Bus_Reservation.ManilaToMalolos[x].busFarePayment - discount;
                    discountTotal = Bus_Reservation.ManilaToMalolos[x].busFarePayment;

                    }
        }

   // input

else //more than 1
    {
    if (passenger_type == 1) //student
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t\t\t\t\t     Number of Students : ";
    cin>>std_counter;
    peoplewithdisc=std_counter;
    }
    else if(passenger_type == 2) //senior citizen
            {
            SetConsoleTextAttribute (h,6);
            cout<<"\n\t\t\t\t\t\t\t\t\t\tHow many Senior Citizen? \n\n\n";
            cout<<"\t\t\t\t\t\t\t   Number of Senior Citizen : ";
            cin>>sc_counter;
            peoplewithdisc=sc_counter;
            }
            else
                  {
                  SetConsoleTextAttribute (h,6);
                  cout<<"\n\t\t\t\t\t\t\t\t How many PWDs? \n\n\n";
                  cout<<"\t\t\t\t\t\t\t\tNumber of PWDs : ";
                  cin>>pwd_counter;
                   peoplewithdisc=pwd_counter;
                    }
                            discountTotal = peoplewithdisc * 900;
                            Bus_Reservation.ManilaToMalolos[x].busFarePayment = Bus_Reservation.ManilaToMalolos[x].busFarePayment - discountTotal;
                            discount = discountTotal * .2;
                            discountTotal = discountTotal - discount;
                            Bus_Reservation.ManilaToMalolos[x].busFarePayment = Bus_Reservation.ManilaToMalolos[x].busFarePayment + discountTotal;

        }
}
}

double displayDiscountCalumpit ()
{
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t\t\t   Are discounts eligible? [YES] / [NO] : ";
cin>>ans;
if (strcmpi(ans, ct[0])==0)
{
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t\t\t\t     Select passenger type \n\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [1] Student\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [2] Senior Citizen\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [3] Person with disablity\n\n";
cout<<"\t\t\t\t\t\t\t\t Passenger Type : ";
cin>>passenger_type;
if (Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTaken == 1)
    {

    peoplewithdisc = 1;

    if (passenger_type == 1) //student
    {

    discount = Bus_Reservation.ManilaToCalumpit[x].busFarePayment * .2;
    Bus_Reservation.ManilaToCalumpit[x].busFarePayment = Bus_Reservation.ManilaToCalumpit[x].busFarePayment - discount;
    discountTotal = Bus_Reservation.ManilaToCalumpit[x].busFarePayment;

    }
    else if (passenger_type == 2) //senior citizen
            {

            discount = Bus_Reservation.ManilaToCalumpit[x].busFarePayment * .2;
            Bus_Reservation.ManilaToCalumpit[x].busFarePayment = Bus_Reservation.ManilaToCalumpit[x].busFarePayment - discount;
            discountTotal = Bus_Reservation.ManilaToCalumpit[x].busFarePayment;

            }
            else //pwd
                    {

                    discount = Bus_Reservation.ManilaToCalumpit[x].busFarePayment * .2;
                    Bus_Reservation.ManilaToCalumpit[x].busFarePayment = Bus_Reservation.ManilaToCalumpit[x].busFarePayment - discount;
                    discountTotal = Bus_Reservation.ManilaToCalumpit[x].busFarePayment;

                    }
        }


   // input

else //more than 1
    {
    if (passenger_type == 1) //student
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t\t\t\t\t     Number of Students : ";
    cin>>std_counter;
    peoplewithdisc=std_counter;
    }
    else if(passenger_type == 2) //senior citizen
            {
            SetConsoleTextAttribute (h,6);
            cout<<"\n\t\t\t\t\t\t\t\t\t\tHow many Senior Citizen? \n\n\n";
            cout<<"\t\t\t\t\t\t\t   Number of Senior Citizen : ";
            cin>>sc_counter;
            peoplewithdisc=sc_counter;
            }
            else
                  {
                  SetConsoleTextAttribute (h,6);
                  cout<<"\n\t\t\t\t\t\t\t\t How many PWDs? \n\n\n";
                  cout<<"\t\t\t\t\t\t\t\tNumber of PWDs : ";
                  cin>>pwd_counter;
                   peoplewithdisc=pwd_counter;
                    }
                            discountTotal = peoplewithdisc * 300;
                            Bus_Reservation.ManilaToCalumpit[x].busFarePayment = Bus_Reservation.ManilaToCalumpit[x].busFarePayment - discountTotal;
                            discount = discountTotal * .2;
                            discountTotal = discountTotal - discount;
                            Bus_Reservation.ManilaToCalumpit[x].busFarePayment = Bus_Reservation.ManilaToCalumpit[x].busFarePayment + discountTotal;

        }
}
}

double displayDiscountMeycauayan ()
{
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t\t\t   Are discounts eligible? [YES] / [NO] : ";
cin>>ans;
if (strcmpi(ans, ct[0])==0)
{
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t\t\t\t     Select passenger type \n\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [1] Student\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [2] Senior Citizen\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [3] Person with disablity\n\n";
cout<<"\t\t\t\t\t\t\t\t Passenger Type : ";
cin>>passenger_type;
if (Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTaken == 1)
    {

    peoplewithdisc = 1;

    if (passenger_type == 1) //student
    {

    discount = Bus_Reservation.ManilaToMeycauayan[x].busFarePayment * .2;
    Bus_Reservation.ManilaToMeycauayan[x].busFarePayment = Bus_Reservation.ManilaToMeycauayan[x].busFarePayment - discount;
    discountTotal = Bus_Reservation.ManilaToMeycauayan[x].busFarePayment;

    }
    else if (passenger_type == 2) //senior citizen
            {

            discount = Bus_Reservation.ManilaToMeycauayan[x].busFarePayment * .2;
            Bus_Reservation.ManilaToMeycauayan[x].busFarePayment = Bus_Reservation.ManilaToMeycauayan[x].busFarePayment - discount;
            discountTotal = Bus_Reservation.ManilaToMeycauayan[x].busFarePayment;

            }
            else //pwd
                    {

                    discount = Bus_Reservation.ManilaToMeycauayan[x].busFarePayment * .2;
                    Bus_Reservation.ManilaToMeycauayan[x].busFarePayment = Bus_Reservation.ManilaToMeycauayan[x].busFarePayment - discount;
                    discountTotal = Bus_Reservation.ManilaToMeycauayan[x].busFarePayment;

                    }
        }


   // input

else //more than 1
    {
    if (passenger_type == 1) //student
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t\t\t\t\t     Number of Students : ";
    cin>>std_counter;
    peoplewithdisc=std_counter;
    }
    else if(passenger_type == 2) //senior citizen
            {
            SetConsoleTextAttribute (h,6);
            cout<<"\n\t\t\t\t\t\t\t\t\t\tHow many Senior Citizen? \n\n\n";
            cout<<"\t\t\t\t\t\t\t   Number of Senior Citizen : ";
            cin>>sc_counter;
            peoplewithdisc=sc_counter;
            }
            else
                  {
                  SetConsoleTextAttribute (h,6);
                  cout<<"\n\t\t\t\t\t\t\t\t How many PWDs? \n\n\n";
                  cout<<"\t\t\t\t\t\t\t\tNumber of PWDs : ";
                  cin>>pwd_counter;
                   peoplewithdisc=pwd_counter;
                    }
                            discountTotal = peoplewithdisc * 150;
                            Bus_Reservation.ManilaToMeycauayan[x].busFarePayment = Bus_Reservation.ManilaToMeycauayan[x].busFarePayment - discountTotal;
                            discount = discountTotal * .2;
                            discountTotal = discountTotal - discount;
                            Bus_Reservation.ManilaToMeycauayan[x].busFarePayment = Bus_Reservation.ManilaToMeycauayan[x].busFarePayment + discountTotal;

        }
}
}

double displayDiscountBaler ()
{
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t\t\t   Are discounts eligible? [YES] / [NO] : ";
cin>>ans;
if (strcmpi(ans, ct[0])==0)
{
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t\t\t\t     Select passenger type \n\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [1] Student\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [2] Senior Citizen\n\n";
cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [3] Person with disablity\n\n";
cout<<"\t\t\t\t\t\t\t\t Passenger Type : ";
cin>>passenger_type;
if (Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTaken == 1)
    {

    peoplewithdisc = 1;

    if (passenger_type == 1) //student
    {

    discount = Bus_Reservation.ManilaToBaler[x].busFarePayment * .2;
    Bus_Reservation.ManilaToBaler[x].busFarePayment = Bus_Reservation.ManilaToBaler[x].busFarePayment - discount;
    discountTotal = Bus_Reservation.ManilaToBaler[x].busFarePayment;

    }
    else if (passenger_type == 2) //senior citizen
            {

            discount = Bus_Reservation.ManilaToBaler[x].busFarePayment * .2;
            Bus_Reservation.ManilaToBaler[x].busFarePayment = Bus_Reservation.ManilaToBaler[x].busFarePayment - discount;
            discountTotal = Bus_Reservation.ManilaToBaler[x].busFarePayment;

            }
            else //pwd
                    {

                    discount = Bus_Reservation.ManilaToBaler[x].busFarePayment * .2;
                    Bus_Reservation.ManilaToBaler[x].busFarePayment = Bus_Reservation.ManilaToBaler[x].busFarePayment - discount;
                    discountTotal = Bus_Reservation.ManilaToBaler[x].busFarePayment;

                    }
        }

   // input

else //more than 1
    {
    if (passenger_type == 1) //student
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t\t\t\t\t     Number of Students : ";
    cin>>std_counter;
    peoplewithdisc=std_counter;
    }
    else if (passenger_type == 2) //senior citizen
            {
            SetConsoleTextAttribute (h,6);
            cout<<"\n\t\t\t\t\t\t\t\t\t\tHow many Senior Citizen? \n\n\n";
            cout<<"\t\t\t\t\t\t\t   Number of Senior Citizen : ";
            cin>>sc_counter;
            peoplewithdisc=sc_counter;
            }
            else  //(passenger_type == 3); //pwd
                    {
                    SetConsoleTextAttribute (h,6);
                    cout<<"\n\t\t\t\t\t\t\t\t\t\tHow many PWDs? \n\n\n";
                    cout<<"\t\t\t\t\t\t\t   Number of PWDs : ";
                    cin>>pwd_counter;
                    peoplewithdisc=pwd_counter;
                    }
                            discountTotal = peoplewithdisc * 1000;
                            Bus_Reservation.ManilaToBaler[x].busFarePayment = Bus_Reservation.ManilaToBaler[x].busFarePayment - discountTotal;
                            discount = discountTotal * .2;
                            discountTotal = discountTotal - discount;
                            Bus_Reservation.ManilaToBaler[x].busFarePayment = Bus_Reservation.ManilaToBaler[x].busFarePayment + discountTotal;

        }
}
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//FUNCTION/S FOR DISPLAY

void displayCoverPage()
    {
    SetConsoleTextAttribute (h,6);
    cout<<"                 ----------------------------------------------------------------------------------------------------------------------------";
    cout<<"\n\n\t\t\t                                             FINAL PROJECT";
    cout<<"\n\t\t\t\t\t\t\t\t\t  in";
    cout<<"\n\t\t\t\t\t\t\t\t\tIT 105";
    cout<<"\n\n\t\t\t\t\t\t\t\t Computer Programming 2";
    cout<<"\n\n\n\n\t\t\t\t\t\t\t\t    BUS RESERVATION";
    cout<<"\n\n\n";
    cout<<"\n\t\t\t\t\t\t\t\t     Submitted by:";
    cout<<"\n\t\t\t\t\t\t\t\t\tGroup 5";
    cout<<"\n\n\t\t\t\t\t\t\t\t    Chico, Ken D.L.";
    cout<<"\n\t\t\t\t\t\t\t      De Arce, Macvince Xedrick B.";
    cout<<"\n\t\t\t\t\t\t\t\tVelasco, Ivan Jethro V.";
    cout<<"\n\n\t\t\t\t\t\t\t\t      BSIT 1C-G2";
    cout<<"\n\n\t\t----------------------------------------------------------------------------------------------------------------------------\n";
    system ("PAUSE");
    system ("CLS");
    }

void displayTitlePage ()
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n";
    cout<<"\t\t\t\t\t\t000000000000  000000000000      00000000    00000000000  0000000000\n";
    cout<<"\t\t\t\t\t\t000000000000    00000000     000            000          000     000\n";
    cout<<"\t\t\t\t\t\t    0000          0000      000             000          000      000\n";
    cout<<"\t\t\t\t\t\t    0000          0000     000      0000    000000000    00000000000\n";
    cout<<"\t\t\t\t\t\t    0000          0000     000        000   000000000    000   000\n";
    cout<<"\t\t\t\t\t\t    0000          0000      000        000  000          000    000\n";
    cout<<"\t\t\t\t\t\t    0000       0000000000    000      000   000          000     000\n";
    cout<<"\t\t\t\t\t\t    0000      000000000000      00000000    00000000000  000      000\n";
    cout<<"\n";
    cout<<"\t\t\t\t\t\t\t\t  000    00000   0000000  0    0  000000\n";
    cout<<"\t\t\t\t\t\t\t\t 0   0   0          0     0    0  0\n";
    cout<<"\t\t\t\t\t\t\t\t0     0  0000       0     000000  0000\n";
    cout<<"\t\t\t\t\t\t\t\t 0   0   0          0     0    0  0\n";
    cout<<"\t\t\t\t\t\t\t\t  000    0          0     0    0  000000\n";
    cout<<"\n";
    cout<<"\t\t\t\t\t\t000000       000       000000       0000000000    000000000000  000      000\n";
    cout<<"\t\t\t\t\t\t000 000      000    000      000    000     000   000000000000  000      000\n";
    cout<<"\t\t\t\t\t\t000  000     000   000        000   000      000      0000      000      000\n";
    cout<<"\t\t\t\t\t\t000   000    000  000          000  00000000000       0000      000000000000\n";
    cout<<"\t\t\t\t\t\t000    000   000  000          000  000   000         0000      000000000000\n";
    cout<<"\t\t\t\t\t\t000     000  000   000        000   000    000        0000      000      000\n";
    cout<<"\t\t\t\t\t\t000      000 000    000      000    000     000       0000      000      000\n";
    cout<<"\t\t\t\t\t\t000       000000       000000       000      000      0000      000      000\n";
    cout<<"\n";
    cout<<"\t\t\t\t    00000000000  000     000  000000000     0000000000    00000000000      000000          000000\n";
    cout<<"\t\t\t\t    000           000   000   000     000   000     000   000           0000    0000    0000    0000\n";
    cout<<"\t\t\t\t    000            000 000    000      000  000      000  000            0000    0000    0000    0000\n";
    cout<<"\t\t\t\t    000000000       00000     000     000   00000000000   000000000        0000            0000\n";
    cout<<"\t\t\t\t    000000000       00000     000000000     000   000     000000000          0000            0000\n";
    cout<<"\t\t\t\t    000            000 000    000           000    000    000          0000    0000    0000    0000\n";
    cout<<"\t\t\t\t    000           000   000   000           000     000   000           0000    0000    0000    0000\n";
    cout<<"\t\t\t\t    00000000000  000     000  000           000      000  00000000000      000000          000000\n";
    cout<<"\n";
    system ("PAUSE");
    system ("CLS");
    }


void displayManilaToBaguio()
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t     Your destination is Manila to Baguio"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    }

void displayManilaToMalolos()
    {
     SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t     Your destination is Manila to Malolos"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    }

void displayManilaToCalumpit()
    {
     SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t     Your destination is Manila to Calumpit"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    }

void displayManilaToMeycauayan()
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t     Your destination is Manila to Meycauayan"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    }

void displayManilaToBaler()
    {
     SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t     Your destination is Manila to Baler"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    }


void displayNoTripsAvailable()
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    SetConsoleTextAttribute (h,4);
    cout<<"\t\t\t\t\t\t\t\t   SORRY. NO TRIPS AVAILABLE."<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    }

void displayReceiptCustomer ()
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t                    RECEIPT"<<endl;
    SetConsoleTextAttribute (h,6);
    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
    if (Bus_Reservation.Bus_Choice == 1) //MANILA TO BAGUIO
        {
            if ((Bus_Reservation.ManilaToBaguio[x].bus1or2 == 1) || (Bus_Reservation.ManilaToBaguio[x].bus1or2 == 2))
            {
                    if ((a==0) ||  (a==1))
                    {
                    SetConsoleTextAttribute (h,6);
                    cout<<"\t\t\t\t\t\t\t                Manila to Baguio"<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   Time of the Trip            :                4AM\n\n\n"; //aayusin pa to
                    cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusBaguioVariant[a]<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTaken<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                    //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                    SetConsoleTextAttribute (h,6);
                    cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                    SetConsoleTextAttribute (h,2);
                    cout<<discount<<"\n\n\n";
                    SetConsoleTextAttribute (h,6);
                    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                    SetConsoleTextAttribute (h,6);
                    cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                    SetConsoleTextAttribute (h,2);
                    cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaguio[x].busFarePayment;
                    }
                    else {
                            SetConsoleTextAttribute (h,6);
                            cout<<"\t\t\t\t\t\t\t                Manila to Baguio"<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   Time of the Trip            :                2PM\n\n\n"; //aayusin pa to
                            cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusBaguioVariant[a]<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTaken<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                            //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                            SetConsoleTextAttribute (h,2);
                            cout<<fixed<<setprecision(2)<<discount<<"\n\n\n";
                            SetConsoleTextAttribute (h,6);
                            cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                            SetConsoleTextAttribute (h,6);
                            cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                            SetConsoleTextAttribute (h,2);
                            cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaguio[x].busFarePayment;
                            }
            }
        }
    else if  (Bus_Reservation.Bus_Choice == 2)
        {
            if ((Bus_Reservation.ManilaToMalolos[x].bus1or2 == 1) || (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 2))
            {
                    if ((a==0) || (a==1))
                    {
                    SetConsoleTextAttribute (h,6);
                    cout<<"\t\t\t\t\t\t\t                Manila to Malolos"<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   Time of the Trip            :                4AM\n\n\n"; //aayusin pa to
                    cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusMalolosVariant[a]<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTaken<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                    //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                    SetConsoleTextAttribute (h,2);
                    cout<<fixed<<setprecision (2)<<discount<<"\n\n\n";
                    SetConsoleTextAttribute (h,6);
                    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                    SetConsoleTextAttribute (h,6);
                    cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                    SetConsoleTextAttribute (h,2);
                    cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMalolos[x].busFarePayment;
                    }
                    else if ((a==2) || (a==3))
                            {
                            SetConsoleTextAttribute (h,6);
                            cout<<"\t\t\t\t\t\t\t                Manila to Malolos"<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   Time of the Trip            :                2PM\n\n\n"; //aayusin pa to
                            cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusMalolosVariant[a]<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTaken<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                            //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                            SetConsoleTextAttribute (h,2);
                            cout<<setprecision (2)<<discount<<"\n\n\n";
                            SetConsoleTextAttribute (h,6);
                            cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                            SetConsoleTextAttribute (h,6);
                            cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                            SetConsoleTextAttribute (h,2);
                            cout<<fixed<<setprecision (2)<<Bus_Reservation.ManilaToMalolos[x].busFarePayment;
                            }
                            else {
                                 SetConsoleTextAttribute (h,6);
                                 cout<<"\t\t\t\t\t\t\t                Manila to Malolos"<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   Time of the Trip            :                5PM\n\n\n"; //aayusin pa to
                                 cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusMalolosVariant[a]<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTaken<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                                 //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                                 SetConsoleTextAttribute (h,2);
                                 cout<<fixed<<setprecision (2)<<discount<<"\n\n\n";
                                 SetConsoleTextAttribute (h,6);
                                 cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                                 SetConsoleTextAttribute (h,6);
                                 cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                                 SetConsoleTextAttribute (h,2);
                                 cout<<fixed<<setprecision (2)<<Bus_Reservation.ManilaToMalolos[x].busFarePayment;
                                    }
                            }


            }
            else if (Bus_Reservation.Bus_Choice == 3)
                {
                    if ((Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 1) || (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 2))
                    {
                    if ((a==0) || (a==1))
                    {
                    SetConsoleTextAttribute (h,6);
                    cout<<"\t\t\t\t\t\t\t                Manila to Calumpit"<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   Time of the Trip            :                4AM\n\n\n"; //aayusin pa to
                    cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusCalumpitVariant[a]<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTaken<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                    //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                    SetConsoleTextAttribute (h,2);
                    cout<<fixed<<setprecision (2)<<discount<<"\n\n\n";
                    SetConsoleTextAttribute (h,6);
                    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                    SetConsoleTextAttribute (h,6);
                    cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                    SetConsoleTextAttribute (h,2);
                    cout<<fixed<<setprecision (2)<<Bus_Reservation.ManilaToCalumpit[x].busFarePayment;
                    }
                    else if ((a==2) || (a==3))
                            {
                            SetConsoleTextAttribute (h,6);
                            cout<<"\t\t\t\t\t\t\t                Manila to Calumpit"<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   Time of the Trip            :                2PM\n\n\n"; //aayusin pa to
                            cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusCalumpitVariant[a]<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTaken<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                            //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                            SetConsoleTextAttribute (h,2);
                            cout<<fixed<<setprecision (2)<<discount<<"\n\n\n";
                            SetConsoleTextAttribute (h,6);
                            cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                            SetConsoleTextAttribute (h,6);
                            cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                            SetConsoleTextAttribute (h,2);
                            cout<<fixed<<setprecision (2)<<Bus_Reservation.ManilaToCalumpit[x].busFarePayment;
                            }
                            else {
                                 SetConsoleTextAttribute (h,6);
                                 cout<<"\t\t\t\t\t\t\t                Manila to Calumpit"<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   Time of the Trip            :                5PM\n\n\n"; //aayusin pa to
                                 cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusCalumpitVariant[a]<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTaken<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                                 //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                                 SetConsoleTextAttribute (h,2);
                                 cout<<fixed<<setprecision (2)<<discount<<"\n\n\n";
                                 SetConsoleTextAttribute (h,6);
                                 cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                                 SetConsoleTextAttribute (h,6);
                                 cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                                 SetConsoleTextAttribute (h,2);
                                 cout<<fixed<<setprecision (2)<<Bus_Reservation.ManilaToCalumpit[x].busFarePayment;
                                    }
                            }


                }

            else if (Bus_Reservation.Bus_Choice == 4)
                {
                    if ((Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 1) || (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 2))
                    {
                    if ((a==0) || (a==1))
                    {
                    SetConsoleTextAttribute (h,6);
                    cout<<"\t\t\t\t\t\t\t                Manila to Meycauayan"<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   Time of the Trip            :                4AM\n\n\n"; //aayusin pa to
                    cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusMeycauayanVariant[a]<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTaken<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                    //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                    cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                    SetConsoleTextAttribute (h,2);
                    cout<<fixed<<setprecision(2)<<discount<<"\n\n\n";
                    SetConsoleTextAttribute (h,6);
                    cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                    SetConsoleTextAttribute (h,6);
                    cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                    SetConsoleTextAttribute (h,2);
                    cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMeycauayan[x].busFarePayment;
                    }
                    else if ((a==2) || (a==3))
                            {
                            SetConsoleTextAttribute (h,6);
                            cout<<"\t\t\t\t\t\t\t                Manila to Meycauayan"<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   Time of the Trip            :                2PM\n\n\n"; //aayusin pa to
                            cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusMeycauayanVariant[a]<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTaken<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                            //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                            cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                            SetConsoleTextAttribute (h,2);
                            cout<<fixed<<setprecision(2)<<discount<<"\n\n\n";
                            SetConsoleTextAttribute (h,6);
                            cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                            SetConsoleTextAttribute (h,6);
                            cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                            SetConsoleTextAttribute (h,2);
                            cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMeycauayan[x].busFarePayment;
                            }
                            else {
                                 cout<<"\t\t\t\t\t\t\t                Manila to Meycauayan"<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   Time of the Trip            :                5PM\n\n\n"; //aayusin pa to
                                 cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusMeycauayanVariant[a]<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTaken<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                                 //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                                 cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                                 SetConsoleTextAttribute (h,2);
                                 cout<<fixed<<setprecision(2)<<discount<<"\n\n\n";
                                 SetConsoleTextAttribute (h,6);
                                 cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                                 SetConsoleTextAttribute (h,6);
                                 cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                                 SetConsoleTextAttribute (h,2);
                                 cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMeycauayan[x].busFarePayment;
                                    }
                            }


                }

                        else if (Bus_Reservation.Bus_Choice == 5) //MANILA TO BAGUIO
                                {
                                if ((Bus_Reservation.ManilaToBaler[x].bus1or2 == 1) || (Bus_Reservation.ManilaToBaler[x].bus1or2 == 2))
                                    {
                                    if ((a==0) ||  (a==1))
                                        {
                                        SetConsoleTextAttribute (h,6);
                                        cout<<"\t\t\t\t\t\t\t                Manila to Baler"<<"\n\n\n";
                                        cout<<"\t\t\t\t\t\t   Time of the Trip            :                4AM\n\n\n"; //aayusin pa to
                                        cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusBalerVariant[a]<<"\n\n\n";
                                        cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTaken<<"\n\n\n";
                                        cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                                        //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                                        cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                                        SetConsoleTextAttribute (h,2);
                                        cout<<fixed<<setprecision(2)<<discount<<"\n\n\n";
                                        SetConsoleTextAttribute (h,6);
                                        cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                                        SetConsoleTextAttribute (h,6);
                                        cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                                        SetConsoleTextAttribute (h,2);
                                        cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaler[x].busFarePayment;
                                    }
                                    else {
                                         SetConsoleTextAttribute (h,6);
                                         cout<<"\t\t\t\t\t\t\t                Manila to Baler"<<"\n\n\n";
                                         cout<<"\t\t\t\t\t\t   Time of the Trip            :                2PM\n\n\n"; //aayusin pa to
                                         cout<<"\t\t\t\t\t\t   Bus                         :                "<<BusBalerVariant[a]<<"\n\n\n";
                                         cout<<"\t\t\t\t\t\t   No. of seats                :                "<<Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTaken<<"\n\n\n";
                                         cout<<"\t\t\t\t\t\t   No of seats with discount   :                "<<peoplewithdisc<<"\n\n\n";
                                         //cout<<"\t\t\t\t\t\t   Passenger type              :                "<<passenger_type<<"\n\n\n";
                                         cout<<"\t\t\t\t\t\t   Total Amount of Discount    :            Php ";
                                         SetConsoleTextAttribute (h,2);
                                         cout<<fixed<<setprecision(2)<<discount<<"\n\n\n";
                                         SetConsoleTextAttribute (h,6);
                                         cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
                                         SetConsoleTextAttribute (h,6);
                                         cout<<"\t\t\t\t\t\t   Total Bus Fare              :            Php ";
                                         SetConsoleTextAttribute (h,2);
                                         cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaler[x].busFarePayment;
                                            }
                                        }
                                    }

                        }

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//FUNCTION/S FOR CHOOSING DESTINATION USER INTERFACE

void displayChooseDestination()
    {
while (true)
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\n\n\n";
    cout<<"\t\t\t\t\t\t     Thank you for trusting Tiger of the North Express! \n\n\n\n";
    cout<<"\t\t\t\t\t\t\t\t   NORTHERN TIGER EXPRESS\n\n";
    cout<<"\t\t\t\t\t\t\t\tPlease choose your destination\n\n\n";
    cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t    [1] Manila to Baguio\n\n";
    cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t    [2] Manila to Malolos\n\n";
    cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t    [3] Manila to Calumpit\n\n";
    cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t    [4] Manila to Meycauayan\n\n";
    cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t    [5] Manila to Baler\n\n\n";
    cout<<"\t\t\t\t\t\t\t\t   Destination : ";
    cin>>Bus_Reservation.Bus_Choice;
    SetConsoleTextAttribute (h,6);
    system("CLS");
    if (Bus_Reservation.Bus_Choice <= 0)
    {
            system("CLS");
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            SetConsoleTextAttribute (h,4);
            cout<<"\n\n\n\n\n\t\t\t\t\t\t\t  Inappropriate choice. Please try again."<<endl;
            continue;
    }
    else if (Bus_Reservation.Bus_Choice > 5)
    {
            system("CLS");
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            SetConsoleTextAttribute (h,4);
            cout<<"\n\n\n\n\n\t\t\t\t\t\t\t  Inappropriate choice. Please try again."<<endl;
            continue;
    }
        else break;
    }
    }

 /////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

 //FUNCTION/S FOR BUS TIME SELECTION

void displayBaguioBusAorB ()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [1]  Bus A (4 AM)\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [2]  Bus B (2 PM)\n\n\n";
        cout<<"\t\t\t\t\t\t\t\tBus of choice : ";
        cin>>Bus_Reservation.Bus_Time;
        system("CLS");
        if (Bus_Reservation.Bus_Time >= 3)
            {
            system("CLS");
            displayManilaToBaguio();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again. \n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.Bus_Time <= 0)
            {
            displayManilaToBaguio();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again. \n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

void displayMalolosBusABC ()
    {
        while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [1]  Bus A (5 AM)\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [2]  Bus B (12 PM)\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [3]  Bus C [5 PM]\n\n\n";
        cout<<"\t\t\t\t\t\t\t\tBus of choice : ";
        cin>>Bus_Reservation.Bus_Time;
        system("CLS");
        if (Bus_Reservation.Bus_Time >= 4)
            {
                SetConsoleTextAttribute (h,4);
            displayManilaToMalolos();
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.Bus_Time <= 0)
            {
            displayManilaToMalolos();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

void displayCalumpitBusABC ()
    {
        while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [1]  Bus A (5 AM)\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [2]  Bus B (12 PM)\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [3]  Bus C [5 PM]\n\n\n";
        cout<<"\t\t\t\t\t\t\t\tBus of choice : ";
        cin>>Bus_Reservation.Bus_Time;
        system("CLS");
        if (Bus_Reservation.Bus_Time >= 4)
            {
            displayManilaToCalumpit();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.Bus_Time <= 0)
            {
            displayManilaToCalumpit();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

void displayMeycauayanBusABC ()
    {
        while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [1]  Bus A (5 AM)\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [2]  Bus B (12 PM)\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [3]  Bus C [5 PM]\n\n\n";
        cout<<"\t\t\t\t\t\t\t\tBus of choice : ";
        cin>>Bus_Reservation.Bus_Time;
        system("CLS");
        if (Bus_Reservation.Bus_Time >= 4)
            {
            displayManilaToMeycauayan();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.Bus_Time <= 0)
            {
            displayManilaToMeycauayan();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

void displayBalerBusAorB ()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [1]  Bus A (4 AM)\n\n";
        cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t      [2]  Bus B (2 PM)\n\n\n";
        cout<<"\t\t\t\t\t\t\t\tBus of choice : ";
        cin>>Bus_Reservation.Bus_Time;
        system("CLS");
        if (Bus_Reservation.Bus_Time >= 3)
            {
            system("CLS");
            displayManilaToBaler();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again. \n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.Bus_Time <= 0)
            {
            displayManilaToBaler();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again. \n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//FUNCTION/S FOR BUS VARIANT SELECTION

void displayBusBaguioSelection()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\tSelect Your Bus \t\t Seats Available \n\n\n";
        cout<<"\t\t\t\t\t\t\t  [1]  Bus "<<BusBaguioVariant[a]<<" \t\t\t       ["<<Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTotal<<"]\n\n";                                                            //BUS LIST and SEAT CAPACITY
        cout<<"\t\t\t\t\t\t\t  [2]  Bus "<<BusBaguioVariant[b]<<" \t\t\t       ["<<Bus_Reservation.ManilaToBaguio[x].busnumber[z].busSeatTotal<<"]\n\n\n";
        cout<<"\t\t\t\t\t      Number of the corresponding bus : ";
        cin>>Bus_Reservation.ManilaToBaguio[x].bus1or2;
        system("CLS");
        if (Bus_Reservation.ManilaToBaguio[x].bus1or2 >= 3)
            {
            displayManilaToBaguio();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.ManilaToBaguio[x].bus1or2 <= 0)
            {
            displayManilaToBaguio();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

void displayBusMalolosSelection()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\tSelect Your Bus \t\t Seats Available \n\n\n";
        cout<<"\t\t\t\t\t\t\t  [1]  Bus "<<BusMalolosVariant[a]<<" \t\t\t       ["<<Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTotal<<"]\n\n";                                                            //BUS LIST and SEAT CAPACITY
        cout<<"\t\t\t\t\t\t\t  [2]  Bus "<<BusMalolosVariant[b]<<" \t\t\t       ["<<Bus_Reservation.ManilaToMalolos[x].busnumber[z].busSeatTotal<<"]\n\n\n";
        cout<<"\t\t\t\t\t      Number of the corresponding bus : ";
        cin>>Bus_Reservation.ManilaToMalolos[x].bus1or2;
        system("CLS");
        if (Bus_Reservation.ManilaToMalolos[x].bus1or2 >= 3)
            {
            displayManilaToMalolos();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.ManilaToMalolos[x].bus1or2 <= 0)
            {
            displayManilaToMalolos();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

void displayBusCalumpitSelection()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\tSelect Your Bus \t\t Seats Available \n\n\n";
        cout<<"\t\t\t\t\t\t\t  [1]  Bus "<<BusCalumpitVariant[a]<<" \t\t\t       ["<<Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTotal<<"]\n\n";                                                            //BUS LIST and SEAT CAPACITY
        cout<<"\t\t\t\t\t\t\t  [2]  Bus "<<BusCalumpitVariant[b]<<" \t\t\t       ["<<Bus_Reservation.ManilaToCalumpit[x].busnumber[z].busSeatTotal<<"]\n\n\n";
        cout<<"\t\t\t\t\t      Number of the corresponding bus : ";
        cin>>Bus_Reservation.ManilaToCalumpit[x].bus1or2;
        system("CLS");
        if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 >= 3)
            {
            displayManilaToCalumpit();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 <= 0)
            {
            displayManilaToCalumpit();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

void displayBusMeycauayanSelection()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\tSelect Your Bus \t\t Seats Available \n\n\n";
        cout<<"\t\t\t\t\t\t\t  [1]  Bus "<<BusMeycauayanVariant[a]<<" \t\t\t       ["<<Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTotal<<"]\n\n";                                                            //BUS LIST and SEAT CAPACITY
        cout<<"\t\t\t\t\t\t\t  [2]  Bus "<<BusMeycauayanVariant[b]<<" \t\t\t       ["<<Bus_Reservation.ManilaToMeycauayan[x].busnumber[z].busSeatTotal<<"]\n\n\n";
        cout<<"\t\t\t\t\t      Number of the corresponding bus : ";
        cin>>Bus_Reservation.ManilaToMeycauayan[x].bus1or2;
        system("CLS");
        if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 >= 3)
            {
            displayManilaToMeycauayan();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 <= 0)
            {
            displayManilaToMeycauayan();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

void displayBusBalerSelection()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\tSelect Your Bus \t\t Seats Available \n\n\n";
        cout<<"\t\t\t\t\t\t\t  [1]  Bus "<<BusBalerVariant[a]<<" \t\t\t       ["<<Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTotal<<"]\n\n";                                                            //BUS LIST and SEAT CAPACITY
        cout<<"\t\t\t\t\t\t\t  [2]  Bus "<<BusBalerVariant[b]<<" \t\t\t       ["<<Bus_Reservation.ManilaToBaler[x].busnumber[z].busSeatTotal<<"]\n\n\n";
        cout<<"\t\t\t\t\t      Number of the corresponding bus : ";
        cin>>Bus_Reservation.ManilaToBaler[x].bus1or2;
        system("CLS");
        if (Bus_Reservation.ManilaToBaler[x].bus1or2 >= 3)
            {
            displayManilaToBaler();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.ManilaToBaler[x].bus1or2 <= 0)
            {
            displayManilaToBaler();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//FUNCTION/S FOR BUS SEATS INPUT

double BusSeatInputBaguio ()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\n";
        cout<<"\t\t\t\t\t\t\t     Time of the Trip   :            4AM\n\n"; //aayusin pa to
        cout<<"\t\t\t\t\t\t\t     Bus                :            "<<BusBaguioVariant[a]<<"\n\n\n";

        cout<<"\t\t\t\t\t\t\t        Bus Fare per seating is Php ";
        SetConsoleTextAttribute (h,2);
        cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaguio[x].busFare<<"\n\n";

        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\t     Seats Available are currently "<<Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTotal<<" seats\n\n\n";

        cout<<"\t\t\t\t\t\t\t     Number of seats    :            ";
        cin>>Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTaken;
        system ("CLS");
        if (Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTaken >=46)
            {
            displayManilaToBaguio();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTaken <= 0)
            {
            displayManilaToBaguio();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

double BusSeatInputMalolos ()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\n";
        cout<<"\t\t\t\t\t\t\t     Time of the Trip   :            5PM\n\n"; //aayusin pa to
        cout<<"\t\t\t\t\t\t\t     Bus                :            "<<BusMalolosVariant[a]<<"\n\n\n";

        cout<<"\t\t\t\t\t\t\t        Bus Fare per seating is Php ";
        SetConsoleTextAttribute (h,2);
        cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMalolos[x].busFare<<"\n\n";

        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\t     Seats Available are currently "<<Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTotal<<" seats\n\n\n";

        cout<<"\t\t\t\t\t\t\t     Number of seats    :            ";
        cin>>Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTaken;
        system ("CLS");
        if (Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTaken >=46)
            {
            displayManilaToMalolos();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTaken <= 0)
            {
            displayManilaToMalolos();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

double BusSeatInputCalumpit ()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\n";
        cout<<"\t\t\t\t\t\t\t     Time of the Trip   :            5PM\n\n"; //aayusin pa to
        cout<<"\t\t\t\t\t\t\t     Bus                :            "<<BusCalumpitVariant[a]<<"\n\n\n";

        cout<<"\t\t\t\t\t\t\t        Bus Fare per seating is Php ";
        SetConsoleTextAttribute (h,2);
        cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToCalumpit[x].busFare<<"\n\n";

        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\t     Seats Available are currently "<<Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTotal<<" seats\n\n\n";

        cout<<"\t\t\t\t\t\t\t     Number of seats    :            ";
        cin>>Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTaken;
        system ("CLS");
        if (Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTaken >=46)
            {
            displayManilaToCalumpit();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTaken <= 0)
            {
            displayManilaToCalumpit();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

double BusSeatInputMeycauayan ()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\n";
        cout<<"\t\t\t\t\t\t\t     Time of the Trip   :            5PM\n\n"; //aayusin pa to
        cout<<"\t\t\t\t\t\t\t     Bus                :            "<<BusMeycauayanVariant[a]<<"\n\n\n";


        cout<<"\t\t\t\t\t\t\t        Bus Fare per seating is Php ";
        SetConsoleTextAttribute (h,2);
        cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMeycauayan[x].busFare<<"\n\n";

        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\t     Seats Available are currently "<<Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTotal<<" seats\n\n\n";

        cout<<"\t\t\t\t\t\t\t     Number of seats    :            ";
        cin>>Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTaken;
        system ("CLS");
        if (Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTaken >=46)
            {
            displayManilaToMeycauayan();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTaken <= 0)
            {
            displayManilaToMeycauayan();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

double BusSeatInputBaler ()
    {
    while (true)
        {
        SetConsoleTextAttribute (h,6);
        cout<<"\n";
        cout<<"\t\t\t\t\t\t\t     Time of the Trip   :            4AM\n\n"; //aayusin pa to
        cout<<"\t\t\t\t\t\t\t     Bus                :            "<<BusBalerVariant[a]<<"\n\n\n";

        cout<<"\t\t\t\t\t\t\t        Bus Fare per seating is Php ";
        SetConsoleTextAttribute (h,2);
        cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaler[x].busFare<<"\n\n";

        SetConsoleTextAttribute (h,6);
        cout<<"\t\t\t\t\t\t\t     Seats Available are currently "<<Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTotal<<" seats\n\n\n";

        cout<<"\t\t\t\t\t\t\t     Number of seats    :            ";
        cin>>Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTaken;
        system ("CLS");
        if (Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTaken >=46)
            {
            displayManilaToBaler();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else if (Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTaken <= 0)
            {
            displayManilaToBaler();
            SetConsoleTextAttribute (h,4);
            cout<<"\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
        else break;
        }
    }

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

double BusToBaguio ()
    {
    displayManilaToBaguio();

    BusSeatInputBaguio ();

    displayManilaToBaguio();
    SetConsoleTextAttribute (h,6);
    cout<<"\n";
    cout<<"\t\t\t\t\t\t\t     Time of the Trip   :            4AM\n\n";
    cout<<"\t\t\t\t\t\t\t     Bus                :            "<<BusBaguioVariant[a]<<"\n\n\n";

    cout<<"\t\t\t\t\t\t\t        Bus Fare per seating is Php ";
    SetConsoleTextAttribute (h,2);
    cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaguio[x].busFare<<"\n\n";
    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t     Seats Available are currently "<<Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTotal<<" seats\n\n\n";

    cout<<"\t\t\t\t\t\t\t     Number of seats    :            "<<Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTaken<<"\n";
    Bus_Reservation.ManilaToBaguio[x].busFarePayment = Bus_Reservation.ManilaToBaguio[x].busFare * Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTaken;

    displayDiscountBaguio ();

    cout<<fixed<<setprecision(2)<<"\n\n\t\t\t\t\t\t\t     Total Bus Fare     :            "<<Bus_Reservation.ManilaToBaguio[x].busFarePayment<<"\n";
    Bus_Reservation.ManilaToBaguio[x].busSalary =  Bus_Reservation.ManilaToBaguio[x].busSalary + Bus_Reservation.ManilaToBaguio[x].busFarePayment;

    Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTotal = Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTotal - Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTaken;

    Bus_ManilaToBaguio_TotalSalary = Bus_Reservation.ManilaToBaguio[0].busSalary + Bus_Reservation.ManilaToBaguio[1].busSalary;

    cout<<"\n\n\t\t\t\t\t\t\t   Seats Available (Updated) are now "<<Bus_Reservation.ManilaToBaguio[x].busnumber[y].busSeatTotal<<" seats\n";
    system("CLS");
    displayReceiptCustomer();

    Bus_Reservation.ManilaToBaguio[x].busFarePayment = 0;

    Bus_Reservation.ManilaToBaguio[0].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToBaguio[0].busnumber[1].busSeatTaken = 0;
    Bus_Reservation.ManilaToBaguio[1].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToBaguio[1].busnumber[1].busSeatTaken = 0;
    passenger_type = 0, std_counter = 0, sc_counter = 0, pwd_counter = 0, na_counter = 0, peoplewithdisc = 0;
    discountTotal = 0, discount = 0;
    }

double BusToMalolos ()
    {
    displayManilaToMalolos();

    BusSeatInputMalolos ();

    displayManilaToMalolos();
    SetConsoleTextAttribute (h,6);
    cout<<"\n";
    cout<<"\t\t\t\t\t\t\t     Time of the Trip   :            5PM\n\n";
    cout<<"\t\t\t\t\t\t\t     Bus                :            "<<BusMalolosVariant[a]<<"\n\n\n";

    cout<<"\t\t\t\t\t\t\t        Bus Fare per seating is Php ";
    SetConsoleTextAttribute (h,2);
    cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMalolos[x].busFare<<"\n\n";

    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t     Seats Available are currently "<<Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTotal<<" seats\n\n\n";

    cout<<"\t\t\t\t\t\t\t     Number of seats    :            "<<Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTaken<<"\n";

    Bus_Reservation.ManilaToMalolos[x].busFarePayment = Bus_Reservation.ManilaToMalolos[x].busFare * Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTaken;

    displayDiscountMalolos ();

    cout<<fixed<<setprecision(2)<<"\n\n\t\t\t\t\t\t\t     Total Bus Fare     :            "<<Bus_Reservation.ManilaToMalolos[x].busFarePayment<<"\n";

    Bus_Reservation.ManilaToMalolos[x].busSalary =  Bus_Reservation.ManilaToMalolos[x].busSalary + Bus_Reservation.ManilaToMalolos[x].busFarePayment;

    Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTotal = Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTotal - Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTaken;

    Bus_ManilaToMalolos_TotalSalary = Bus_Reservation.ManilaToMalolos[0].busSalary + Bus_Reservation.ManilaToMalolos[1].busSalary + Bus_Reservation.ManilaToMalolos[2].busSalary;

    cout<<"\n\n\t\t\t\t\t\t\t   Seats Available (Updated) are now "<<Bus_Reservation.ManilaToMalolos[x].busnumber[y].busSeatTotal<<" seats\n";
    system("CLS");
    displayReceiptCustomer();

    Bus_Reservation.ManilaToMalolos[x].busFarePayment = 0;

    Bus_Reservation.ManilaToMalolos[0].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToMalolos[0].busnumber[1].busSeatTaken = 0;
    Bus_Reservation.ManilaToMalolos[1].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToMalolos[1].busnumber[1].busSeatTaken = 0;
    Bus_Reservation.ManilaToMalolos[2].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToMalolos[2].busnumber[1].busSeatTaken = 0;

    passenger_type = 0, std_counter = 0, sc_counter = 0, pwd_counter = 0, na_counter = 0, peoplewithdisc = 0;
    discountTotal = 0, discount = 0;
    }

double BusToCalumpit ()
    {
    displayManilaToCalumpit();

    BusSeatInputCalumpit();

    displayManilaToCalumpit();
    SetConsoleTextAttribute (h,6);
    cout<<"\n";
    cout<<"\t\t\t\t\t\t\t     Time of the Trip   :            5PM\n\n";
    cout<<"\t\t\t\t\t\t\t     Bus                :            "<<BusCalumpitVariant[a]<<"\n\n\n";

    cout<<"\t\t\t\t\t\t\t        Bus Fare per seating is Php ";
    SetConsoleTextAttribute (h,2);
    cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToCalumpit[x].busFare<<"\n\n";

    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t     Seats Available are currently "<<Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTotal<<" seats\n\n\n";

    cout<<"\t\t\t\t\t\t\t     Number of seats    :            "<<Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTaken<<"\n";

    Bus_Reservation.ManilaToCalumpit[x].busFarePayment = Bus_Reservation.ManilaToCalumpit[x].busFare * Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTaken;

    displayDiscountCalumpit ();

    cout<<fixed<<setprecision(2)<<"\n\n\t\t\t\t\t\t\t     Total Bus Fare     :            "<<Bus_Reservation.ManilaToCalumpit[x].busFarePayment<<"\n";

    Bus_Reservation.ManilaToCalumpit[x].busSalary =  Bus_Reservation.ManilaToCalumpit[x].busSalary + Bus_Reservation.ManilaToCalumpit[x].busFarePayment;

    Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTotal = Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTotal - Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTaken;

    Bus_ManilaToCalumpit_TotalSalary = Bus_Reservation.ManilaToCalumpit[0].busSalary + Bus_Reservation.ManilaToCalumpit[1].busSalary + Bus_Reservation.ManilaToCalumpit[2].busSalary;

    cout<<"\n\n\t\t\t\t\t\t\t   Seats Available (Updated) are now "<<Bus_Reservation.ManilaToCalumpit[x].busnumber[y].busSeatTotal<<" seats\n";
    system("CLS");
    displayReceiptCustomer();

    Bus_Reservation.ManilaToCalumpit[x].busFarePayment = 0;

    Bus_Reservation.ManilaToCalumpit[0].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToCalumpit[0].busnumber[1].busSeatTaken = 0;
    Bus_Reservation.ManilaToCalumpit[1].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToCalumpit[1].busnumber[1].busSeatTaken = 0;
    Bus_Reservation.ManilaToCalumpit[2].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToCalumpit[2].busnumber[1].busSeatTaken = 0;

    passenger_type = 0, std_counter = 0, sc_counter = 0, pwd_counter = 0, na_counter = 0, peoplewithdisc = 0;
    discountTotal = 0, discount = 0;
    }

double BusToMeycauayan ()
    {
    displayManilaToMeycauayan();

    BusSeatInputMeycauayan();

    displayManilaToMeycauayan();
    SetConsoleTextAttribute (h,6);
    cout<<"\n";
    cout<<"\t\t\t\t\t\t\t     Time of the Trip   :            5PM\n\n";
    cout<<"\t\t\t\t\t\t\t     Bus                :            "<<BusMeycauayanVariant[a]<<"\n\n\n";

    cout<<"\t\t\t\t\t\t\t        Bus Fare per seating is Php ";
    SetConsoleTextAttribute (h,2);
    cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMeycauayan[x].busFare<<"\n\n";

    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t     Seats Available are currently "<<Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTotal<<" seats\n\n\n";

    cout<<"\t\t\t\t\t\t\t     Number of seats    :            "<<Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTaken<<"\n";

    Bus_Reservation.ManilaToMeycauayan[x].busFarePayment = Bus_Reservation.ManilaToMeycauayan[x].busFare * Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTaken;

    displayDiscountMeycauayan ();

    cout<<fixed<<setprecision(2)<<"\n\n\t\t\t\t\t\t\t     Total Bus Fare     :            "<<Bus_Reservation.ManilaToMeycauayan[x].busFarePayment<<"\n";

    Bus_Reservation.ManilaToMeycauayan[x].busSalary =  Bus_Reservation.ManilaToMeycauayan[x].busSalary + Bus_Reservation.ManilaToMeycauayan[x].busFarePayment;

    Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTotal = Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTotal - Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTaken;

    Bus_ManilaToMeycauayan_TotalSalary = Bus_Reservation.ManilaToMeycauayan[0].busSalary + Bus_Reservation.ManilaToMeycauayan[1].busSalary + Bus_Reservation.ManilaToMeycauayan[2].busSalary;

    cout<<"\n\n\t\t\t\t\t\t\t   Seats Available (Updated) are now "<<Bus_Reservation.ManilaToMeycauayan[x].busnumber[y].busSeatTotal<<" seats\n";
    system("CLS");
    displayReceiptCustomer();

    Bus_Reservation.ManilaToMeycauayan[x].busFarePayment = 0;

    Bus_Reservation.ManilaToMeycauayan[0].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToMeycauayan[0].busnumber[1].busSeatTaken = 0;
    Bus_Reservation.ManilaToMeycauayan[1].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToMeycauayan[1].busnumber[1].busSeatTaken = 0;
    Bus_Reservation.ManilaToMeycauayan[2].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToMeycauayan[2].busnumber[1].busSeatTaken = 0;

    passenger_type = 0, std_counter = 0, sc_counter = 0, pwd_counter = 0, na_counter = 0, peoplewithdisc = 0;
    discountTotal = 0, discount = 0;
    }

double BusToBaler ()
    {
    displayManilaToBaler();

    BusSeatInputBaler ();

    displayManilaToBaler();
    SetConsoleTextAttribute (h,6);
    cout<<"\n";
    cout<<"\t\t\t\t\t\t\t     Time of the Trip   :            4AM\n\n";
    cout<<"\t\t\t\t\t\t\t     Bus                :            "<<BusBalerVariant[a]<<"\n\n\n";

    cout<<"\t\t\t\t\t\t\t        Bus Fare per seating is Php ";
    SetConsoleTextAttribute (h,2);
    cout<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaler[x].busFare<<"\n\n";

    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t     Seats Available are currently "<<Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTotal<<" seats\n\n\n";

    cout<<"\t\t\t\t\t\t\t     Number of seats    :            "<<Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTaken<<"\n";
    Bus_Reservation.ManilaToBaler[x].busFarePayment = Bus_Reservation.ManilaToBaler[x].busFare * Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTaken;

    displayDiscountBaler ();

    cout<<fixed<<setprecision(2)<<"\n\n\t\t\t\t\t\t\t     Total Bus Fare     :            "<<Bus_Reservation.ManilaToBaler[x].busFarePayment<<"\n";
    Bus_Reservation.ManilaToBaler[x].busSalary =  Bus_Reservation.ManilaToBaler[x].busSalary + Bus_Reservation.ManilaToBaler[x].busFarePayment;

    Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTotal = Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTotal - Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTaken;

    Bus_ManilaToBaler_TotalSalary = Bus_Reservation.ManilaToBaler[0].busSalary + Bus_Reservation.ManilaToBaler[1].busSalary;

    cout<<"\n\n\t\t\t\t\t\t\t   Seats Available (Updated) are now "<<Bus_Reservation.ManilaToBaler[x].busnumber[y].busSeatTotal<<" seats\n";
    system("CLS");
    displayReceiptCustomer();

    Bus_Reservation.ManilaToBaler[x].busFarePayment = 0;

    Bus_Reservation.ManilaToBaler[0].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToBaler[0].busnumber[1].busSeatTaken = 0;
    Bus_Reservation.ManilaToBaler[1].busnumber[0].busSeatTaken = 0;
    Bus_Reservation.ManilaToBaler[1].busnumber[1].busSeatTaken = 0;

    passenger_type = 0, std_counter = 0, sc_counter = 0, pwd_counter = 0, na_counter = 0, peoplewithdisc = 0;
    discountTotal = 0, discount = 0;
    }

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int main ()
{
displayCoverPage();
displayTitlePage ();
do
{
time_t now;
struct tm nowLocal;
now = time(NULL);
nowLocal = *localtime(&now);
    /*BUS TRIPS
    4AM, 12PM, 6PM
    */
displayChooseDestination();
switch (Bus_Reservation.Bus_Choice)
{
case 1  :   //BAGUIO CASE
                {
                if (nowLocal.tm_hour < 14)
                    {
                    displayManilaToBaguio ();

                    if (nowLocal.tm_hour < 4)
                    {
                    displayBaguioBusAorB ();

                        if (Bus_Reservation.Bus_Time == 1) //bus a
                            {
                            x = 0, y = 0, z = 1, a=0, b=1;
                            displayManilaToBaguio();
                            SetConsoleTextAttribute (h,6);
                            cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 4AM\n\n";
                            displayBusBaguioSelection();

                            if (Bus_Reservation.ManilaToBaguio[x].bus1or2 == 1)
                                {
                                x = 0, y = 0, a = 0;
                                BusToBaguio();
                                }

                            else if (Bus_Reservation.ManilaToBaguio[x].bus1or2 == 2)
                                {
                                x = 0, y = 1, a = 1;
                                BusToBaguio();
                                }
                            }

                        else if (Bus_Reservation.Bus_Time == 2)
                                {
                                x = 1, y = 0, z = 1, a = 2, b = 3;
                                displayManilaToBaguio();
                                SetConsoleTextAttribute (h,6);
                                cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 2PM\n\n";
                                displayBusBaguioSelection();

                                if (Bus_Reservation.ManilaToBaguio[x].bus1or2 == 1)
                                    {
                                    x = 1, y = 0, a = 2;
                                    BusToBaguio();
                                    }

                                    else if (Bus_Reservation.ManilaToBaguio[x].bus1or2 == 2)
                                    {
                                    x = 1, y = 1, a = 3;
                                    BusToBaguio();
                                    }
                                }

                        else {
                                displayNoTripsAvailable ();
                                }
                    }

                else if (nowLocal.tm_hour > 4) //no choice bus 2
                            {
                                while (true)
                                {
                                SetConsoleTextAttribute (h,6);
                                cout<<"\n\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
                                cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t\t  [1] 2PM\n\n\n";
                                cout<<"\t\t\t\t\t\t\tWould you like to continue? [1] Continue [2] Reset : ";
                                cin>>Bus_Reservation.busanswer;
                                system("CLS");
                                        if (Bus_Reservation.busanswer<1)
                                            {
                                            cin.clear();
                                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                            SetConsoleTextAttribute (h,4);
                                            cout<<"\n\t\t\t\t\t\t\t\t    Inappropriate choice. Please try again."<<endl;
                                            continue;
                                            }
                                            else if (Bus_Reservation.busanswer>2)
                                            {
                                            cin.clear();
                                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                            SetConsoleTextAttribute (h,4);
                                            cout<<"\n\t\t\t\t\t\t\t\t    Inappropriate choice. Please try again."<<endl;
                                            continue;
                                            }
                                            else break;
                                }

                            if(Bus_Reservation.busanswer==1)
                                {
                                x = 1, y = 0, z = 1, a = 2, b = 3;
                                displayManilaToBaguio();
                                displayBusBaguioSelection();

                                if (Bus_Reservation.ManilaToBaguio[x].bus1or2 == 1)
                                    {
                                    x = 1, y = 0, a = 2;
                                    BusToBaguio();
                                    }

                                else if (Bus_Reservation.ManilaToBaguio[x].bus1or2 == 2)
                                    {
                                    x = 1, y = 1, a = 3;
                                    BusToBaguio();
                                    }
                                }
                            }
                    }

                else {
                        displayNoTripsAvailable ();
                        }
      break;
                } //end of case 1

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

case 2  : //MALOLOS CASE
                    {

                    if (nowLocal.tm_hour < 17)
                        {
                        displayManilaToMalolos ();

                        if (nowLocal.tm_hour < 5)
                            {
                            displayMalolosBusABC ();

                            if (Bus_Reservation.Bus_Time == 1) //bus a
                                {
                                x = 0, y = 0, z = 1, a=0, b=1;
                                displayManilaToMalolos();
                                SetConsoleTextAttribute (h,6);
                                cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 5AM\n\n";
                                displayBusMalolosSelection();

                                if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 1)
                                    {
                                    x = 0, y = 0, a = 0;
                                    BusToMalolos();
                                    }

                                else if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 2)
                                    {
                                    x = 0, y = 1, a = 1;
                                    BusToMalolos();
                                    }
                                }

                            if (Bus_Reservation.Bus_Time == 2) //bus b
                                {
                                x = 1, y = 0, z = 1, a = 2, b = 3;
                                displayManilaToMalolos();
                                SetConsoleTextAttribute (h,6);
                                cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 12PM\n\n";
                                displayBusMalolosSelection();

                                if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 1)
                                    {
                                    x = 1, y = 0, a = 2;
                                    BusToMalolos();
                                    }

                                else if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 2)
                                    {
                                    x = 1, y = 1, a = 3;
                                    BusToMalolos();
                                    }
                                }

                            if (Bus_Reservation.Bus_Time == 3) //bus c
                                {
                                x = 2, y = 0, z = 1, a = 4, b = 5;
                                displayManilaToMalolos();
                                SetConsoleTextAttribute (h,6);
                                cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 5PM\n\n";
                                displayBusMalolosSelection();

                                if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 1)
                                    {
                                    x = 2, y = 0, a = 4;
                                    BusToMalolos();
                                    }

                                else if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 2)
                                    {
                                    x = 2, y = 1, a = 5;
                                    BusToMalolos();
                                    }
                                }
                            }

                        else if (nowLocal.tm_hour > 5) //////////////////////////
                                {

                                if (nowLocal.tm_hour < 12)
                                    {
                                    SetConsoleTextAttribute (h,6);
                                    cout<<"\n\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
                                    cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [1] Bus B (12PM)\n\n\n";
                                    cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [2] Bus C (5PM)\n\n\n";
                                    cout<<"\t\t\t\t\t\t\t\tBus of choice : ";
                                    cin>>Bus_Reservation.Bus_Time;
                                    system("CLS");

                                    if(Bus_Reservation.Bus_Time ==1 ) //bus b
                                        {
                                        x = 1, y = 0, z = 1, a = 2, b = 3;
                                        displayManilaToMalolos();
                                        SetConsoleTextAttribute (h,6);
                                        cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 12PM\n\n";
                                        displayBusMalolosSelection();

                                        if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 1)
                                            {
                                            x = 1, y = 0, a = 2;
                                            BusToMalolos();
                                            }

                                        else if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 2)
                                            {
                                            x = 1, y = 1, a = 3;
                                            BusToMalolos();
                                            }
                                        }

                                    else if (Bus_Reservation.Bus_Time == 2) //bus c
                                        {
                                        x = 2, y = 0, z = 1, a = 4, b = 5;
                                        displayManilaToMalolos();
                                        SetConsoleTextAttribute (h,6);
                                        cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 5PM\n\n";
                                        displayBusMalolosSelection();

                                        if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 1)
                                            {
                                            x = 2, y = 0, a = 4;
                                            BusToMalolos();
                                            }

                                        else if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 2)
                                            {
                                            x = 2, y = 1, a = 5;
                                            BusToMalolos();
                                            }
                                        }
                                    }
                        else if (nowLocal.tm_hour > 12) //no choice bus c
                                {
                                while (true)
                                {
                                SetConsoleTextAttribute (h,6);
                                cout<<"\n\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
                                cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t\t  [1] 5PM\n\n\n";
                                cout<<"\t\t\t\t\t\t\tWould you like to continue? [1] Continue [2] Reset : ";
                                cin>>Bus_Reservation.busanswer;
                                system("CLS");
                                        if (Bus_Reservation.busanswer<1)
                                            {
                                            cin.clear();
                                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                            SetConsoleTextAttribute (h,4);
                                            cout<<"\n\t\t\t\t\t\t\t\t    Inappropriate choice. Please try again."<<endl;
                                            continue;
                                            }
                                            else if (Bus_Reservation.busanswer>2)
                                            {
                                            cin.clear();
                                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                            SetConsoleTextAttribute (h,4);
                                            cout<<"\n\t\t\t\t\t\t\t\t    Inappropriate choice. Please try again."<<endl;
                                            continue;
                                            }
                                            else break;
                                }

                               if(Bus_Reservation.busanswer==1)
                                    {
                                    x = 2, y = 0, z = 1, a = 4, b = 5;
                                    displayManilaToMalolos();
                                    displayBusMalolosSelection();

                                    if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 1)
                                        {
                                        x = 2, y = 0, a = 4;
                                        BusToMalolos();
                                        }

                                    else if (Bus_Reservation.ManilaToMalolos[x].bus1or2 == 2)
                                        {
                                        x = 2, y = 1, a = 5;
                                        BusToMalolos();
                                        }
                                    }
                                 }
                              }
                           }

                    else {
                             displayNoTripsAvailable ();
                             }

        break;
                   } //end of case 2

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

case 3  : //CALUMPIT CASE
                    {

                    if (nowLocal.tm_hour < 17)
                        {
                        displayManilaToCalumpit ();

                        if (nowLocal.tm_hour < 5)
                            {
                            displayCalumpitBusABC ();

                            if (Bus_Reservation.Bus_Time == 1) //bus a
                                {
                                x = 0, y = 0, z = 1, a=0, b=1;
                                displayManilaToCalumpit();
                                SetConsoleTextAttribute (h,6);
                                cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 5AM\n\n";
                                displayBusCalumpitSelection();

                                if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 1)
                                    {
                                    x = 0, y = 0, a = 0;
                                    BusToCalumpit();
                                    }

                                else if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 2)
                                    {
                                    x = 0, y = 1, a = 1;
                                    BusToCalumpit();
                                    }
                                }

                            if (Bus_Reservation.Bus_Time == 2) //bus b
                                {
                                x = 1, y = 0, z = 1, a = 2, b = 3;
                                displayManilaToCalumpit();
                                SetConsoleTextAttribute (h,6);
                                cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 12PM\n\n";
                                displayBusCalumpitSelection();

                                if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 1)
                                    {
                                    x = 1, y = 0, a = 2;
                                    BusToCalumpit();
                                    }

                                else if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 2)
                                    {
                                    x = 1, y = 1, a = 3;
                                    BusToCalumpit();
                                    }
                                }

                            if (Bus_Reservation.Bus_Time == 3) //bus c
                                {
                                x = 2, y = 0, z = 1, a = 4, b = 5;
                                displayManilaToCalumpit();
                                SetConsoleTextAttribute (h,6);
                                cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 5PM\n\n";
                                displayBusCalumpitSelection();

                                if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 1)
                                    {
                                    x = 2, y = 0, a = 4;
                                    BusToCalumpit();
                                    }

                                else if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 2)
                                    {
                                    x = 2, y = 1, a = 5;
                                    BusToCalumpit();
                                    }
                                }
                            }

                        else if (nowLocal.tm_hour > 5) //////////////////////////
                                {

                                if (nowLocal.tm_hour < 12)
                                    {
                                    SetConsoleTextAttribute (h,6);
                                    cout<<"\n\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
                                    cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [1] Bus B (12PM)\n\n\n";
                                    cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [2] Bus C (5PM)\n\n\n";
                                    cout<<"\t\t\t\t\t\t\t\tBus of choice : ";
                                    cin>>Bus_Reservation.Bus_Time;
                                    system("CLS");

                                    if(Bus_Reservation.Bus_Time ==1 ) //bus b
                                        {
                                        x = 1, y = 0, z = 1, a = 2, b = 3;
                                        displayManilaToCalumpit();
                                        SetConsoleTextAttribute (h,6);
                                        cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 12PM\n\n";
                                        displayBusCalumpitSelection();

                                        if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 1)
                                            {
                                            x = 1, y = 0, a = 2;
                                            BusToCalumpit();
                                            }

                                        else if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 2)
                                            {
                                            x = 1, y = 1, a = 3;
                                            BusToCalumpit();
                                            }
                                        }

                                    else if (Bus_Reservation.Bus_Time == 2) //bus c
                                        {
                                        x = 2, y = 0, z = 1, a = 4, b = 5;
                                        displayManilaToCalumpit();
                                        SetConsoleTextAttribute (h,6);
                                        cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 5PM\n\n";
                                        displayBusCalumpitSelection();

                                        if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 1)
                                            {
                                            x = 2, y = 0, a = 4;
                                            BusToCalumpit();
                                            }

                                        else if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 2)
                                            {
                                            x = 2, y = 1, a = 5;
                                            BusToCalumpit();
                                            }
                                        }
                                    }
                        else if (nowLocal.tm_hour > 12) //no choice bus c
                                {
                                while (true)
                                {
                                    SetConsoleTextAttribute (h,6);
                                cout<<"\n\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
                                cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t\t  [1] 5PM\n\n\n";
                                cout<<"\t\t\t\t\t\t\tWould you like to continue? [1] Continue [2] Reset : ";
                                cin>>Bus_Reservation.busanswer;
                                system("CLS");
                                        if (Bus_Reservation.busanswer<1)
                                            {
                                            cin.clear();
                                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                            SetConsoleTextAttribute (h,4);
                                            cout<<"\n\t\t\t\t\t\t\t\t    Inappropriate choice. Please try again."<<endl;
                                            continue;
                                            }
                                            else if (Bus_Reservation.busanswer>2)
                                            {
                                            cin.clear();
                                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                            SetConsoleTextAttribute (h,4);
                                            cout<<"\n\t\t\t\t\t\t\t\t    Inappropriate choice. Please try again."<<endl;
                                            continue;
                                            }
                                            else break;
                                }

                               if(Bus_Reservation.busanswer==1)
                                    {
                                    x = 2, y = 0, z = 1, a = 4, b = 5;
                                    displayManilaToCalumpit();
                                    displayBusCalumpitSelection();

                                    if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 1)
                                        {
                                        x = 2, y = 0, a = 4;
                                        BusToCalumpit();
                                        }

                                    else if (Bus_Reservation.ManilaToCalumpit[x].bus1or2 == 2)
                                        {
                                        x = 2, y = 1, a = 5;
                                        BusToCalumpit();
                                        }
                                    }
                                 }
                              }
                           }

                    else {
                             displayNoTripsAvailable ();
                             }

        break;
                   } //end of case 3

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

case 4  : //MEYCAUAYAN CASE
                    {

                    if (nowLocal.tm_hour < 17)
                        {
                        displayManilaToMeycauayan ();

                        if (nowLocal.tm_hour < 5)
                            {
                            displayMeycauayanBusABC ();

                            if (Bus_Reservation.Bus_Time == 1) //bus a
                                {
                                x = 0, y = 0, z = 1, a=0, b=1;
                                displayManilaToMeycauayan();
                                SetConsoleTextAttribute (h,6);
                                cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 5AM\n\n";
                                displayBusMeycauayanSelection();

                                if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 1)
                                    {
                                    x = 0, y = 0, a = 0;
                                    BusToMeycauayan();
                                    }

                                else if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 2)
                                    {
                                    x = 0, y = 1, a = 1;
                                    BusToMeycauayan();
                                    }
                                }

                            if (Bus_Reservation.Bus_Time == 2) //bus b
                                {
                                x = 1, y = 0, z = 1, a = 2, b = 3;
                                displayManilaToMeycauayan();
                                SetConsoleTextAttribute (h,6);
                                cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 12PM\n\n";
                                displayBusMeycauayanSelection();

                                if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 1)
                                    {
                                    x = 1, y = 0, a = 2;
                                    BusToMeycauayan();
                                    }

                                else if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 2)
                                    {
                                    x = 1, y = 1, a = 3;
                                    BusToMeycauayan();
                                    }
                                }

                            if (Bus_Reservation.Bus_Time == 3) //bus c
                                {
                                x = 2, y = 0, z = 1, a = 4, b = 5;
                                displayManilaToMeycauayan();
                                SetConsoleTextAttribute (h,6);
                                cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 5PM\n\n";
                                displayBusMeycauayanSelection();

                                if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 1)
                                    {
                                    x = 2, y = 0, a = 4;
                                    BusToMeycauayan();
                                    }

                                else if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 2)
                                    {
                                    x = 2, y = 1, a = 5;
                                    BusToMeycauayan();
                                    }
                                }
                            }

                        else if (nowLocal.tm_hour > 5) //////////////////////////
                                {

                                if (nowLocal.tm_hour < 12)
                                    {
                                    SetConsoleTextAttribute (h,6);
                                    cout<<"\n\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
                                    cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [1] Bus B (12PM)\n\n\n";
                                    cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t       [2] Bus C (5PM)\n\n\n";
                                    cout<<"\t\t\t\t\t\t\t\tBus of choice : ";
                                    cin>>Bus_Reservation.Bus_Time;
                                    system("CLS");

                                    if(Bus_Reservation.Bus_Time ==1 ) //bus b
                                        {
                                        x = 1, y = 0, z = 1, a = 2, b = 3;
                                        displayManilaToMeycauayan();
                                        SetConsoleTextAttribute (h,6);
                                        cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 12PM\n\n";
                                        displayBusMeycauayanSelection();

                                        if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 1)
                                            {
                                            x = 1, y = 0, a = 2;
                                            BusToMeycauayan();
                                            }

                                        else if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 2)
                                            {
                                            x = 1, y = 1, a = 3;
                                            BusToMeycauayan();
                                            }
                                        }

                                    else if (Bus_Reservation.Bus_Time == 2) //bus c
                                        {
                                        x = 2, y = 0, z = 1, a = 4, b = 5;
                                        displayManilaToMeycauayan();
                                        SetConsoleTextAttribute (h,6);
                                        cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 5PM\n\n";
                                        displayBusMeycauayanSelection();

                                        if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 1)
                                            {
                                            x = 2, y = 0, a = 4;
                                            BusToMeycauayan();
                                            }

                                        else if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 2)
                                            {
                                            x = 2, y = 1, a = 5;
                                            BusToMeycauayan();
                                            }
                                        }
                                    }
                        else if (nowLocal.tm_hour > 12) //no choice bus c
                                {
                                while (true)
                                {
                                SetConsoleTextAttribute (h,6);
                                cout<<"\n\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
                                cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t\t  [1] 5PM\n\n\n";
                                cout<<"\t\t\t\t\t\t\tWould you like to continue? [1] Continue [2] Reset : ";
                                cin>>Bus_Reservation.busanswer;
                                system("CLS");
                                        if (Bus_Reservation.busanswer<1)
                                            {
                                            cin.clear();
                                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                            SetConsoleTextAttribute (h,4);
                                            cout<<"\n\t\t\t\t\t\t\t\t    Inappropriate choice. Please try again."<<endl;
                                            continue;
                                            }
                                            else if (Bus_Reservation.busanswer>2)
                                            {
                                            cin.clear();
                                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                            SetConsoleTextAttribute (h,4);
                                            cout<<"\n\t\t\t\t\t\t\t\t    Inappropriate choice. Please try again."<<endl;
                                            continue;
                                            }
                                            else break;
                                }

                               if(Bus_Reservation.busanswer==1)
                                    {
                                    x = 2, y = 0, z = 1, a = 4, b = 5;
                                    displayManilaToMeycauayan();
                                    displayBusMeycauayanSelection();

                                    if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 1)
                                        {
                                        x = 2, y = 0, a = 4;
                                        BusToMeycauayan();
                                        }

                                    else if (Bus_Reservation.ManilaToMeycauayan[x].bus1or2 == 2)
                                        {
                                        x = 2, y = 1, a = 5;
                                        BusToMeycauayan();
                                        }
                                    }
                                 }
                              }
                           }

                    else {
                             displayNoTripsAvailable ();
                             }

        break;
                   } //end of case 4

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

case 5  :   //BALER CASE
                {

                if (nowLocal.tm_hour < 14)
                    {
                    displayManilaToBaler ();

                    if (nowLocal.tm_hour < 4)
                    {
                    displayBalerBusAorB ();

                        if (Bus_Reservation.Bus_Time == 1) //bus a
                            {
                            x = 0, y = 0, z = 1, a=0, b=1;
                            displayManilaToBaler();
                            SetConsoleTextAttribute (h,6);
                            cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 4AM\n\n";
                            displayBusBalerSelection();

                            if (Bus_Reservation.ManilaToBaler[x].bus1or2 == 1)
                                {
                                x = 0, y = 0, a = 0;
                                BusToBaler();
                                }

                            else if (Bus_Reservation.ManilaToBaler[x].bus1or2 == 2)
                                {
                                x = 0, y = 1, a = 1;
                                BusToBaler();
                                }
                            }

                        else if (Bus_Reservation.Bus_Time == 2)
                                {
                                x = 1, y = 0, z = 1, a = 2, b = 3;
                                displayManilaToBaler();
                                SetConsoleTextAttribute (h,6);
                                cout<<"\t\t\t\t\t\t\t\t   Time of the Trip : 2PM\n\n";
                                displayBusBalerSelection();

                                if (Bus_Reservation.ManilaToBaler[x].bus1or2 == 1)
                                    {
                                    x = 1, y = 0, a = 2;
                                    BusToBaler();
                                    }

                                    else if (Bus_Reservation.ManilaToBaler[x].bus1or2 == 2)
                                    {
                                    x = 1, y = 1, a = 3;
                                    BusToBaler();
                                    }
                                }

                        else {
                                displayNoTripsAvailable ();
                                }
                    }

                else if (nowLocal.tm_hour > 4) //no choice bus 2
                            {
                                while (true)
                                {
                                SetConsoleTextAttribute (h,6);
                                cout<<"\n\t\t\t\t\t\t\t\t      Available Trip(s)\n\n\n";
                                cout<<left<<setw(15)<<"\t\t\t\t\t\t\t\t\t  [1] 2PM\n\n\n";
                                SetConsoleTextAttribute (h,11);
                                cout<<"\t\t\t\t\t\t\tWould you like to continue? [1] Continue [2] Reset : ";
                                cin>>Bus_Reservation.busanswer;
                                system("CLS");
                                        if (Bus_Reservation.busanswer<1)
                                            {
                                            cin.clear();
                                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                            SetConsoleTextAttribute (h,4);
                                            cout<<"\n\t\t\t\t\t\t\t\t    Inappropriate choice. Please try again."<<endl;
                                            continue;
                                            }
                                            else if (Bus_Reservation.busanswer>2)
                                            {
                                            cin.clear();
                                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                            SetConsoleTextAttribute (h,4);
                                            cout<<"\n\t\t\t\t\t\t\t\t    Inappropriate choice. Please try again."<<endl;
                                            continue;
                                            }
                                            else break;
                                }

                            if(Bus_Reservation.busanswer==1)
                                {
                                x = 1, y = 0, z = 1, a = 2, b = 3;
                                displayManilaToBaler();
                                displayBusBalerSelection();

                                if (Bus_Reservation.ManilaToBaler[x].bus1or2 == 1)
                                    {
                                    x = 1, y = 0, a = 2;
                                    BusToBaler();
                                    }

                                else if (Bus_Reservation.ManilaToBaler[x].bus1or2 == 2)
                                    {
                                    x = 1, y = 1, a = 3;
                                    BusToBaler();
                                    }
                                }
                            }
                    }

                else {
                        displayNoTripsAvailable ();
                        }
      break;
                } //end of case 5

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

default   :    //default statement
                    {
                    displayNoTripsAvailable ();
                    break;
                    } //end of default
} // end of switch
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
while (true)
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\n\t\t\t--------------------------------------------------------------------------------------------------------------\n\n"<<endl;
    cout<<"\t\t\t\t\t  Thank you for trusting Tiger of the North Express! We wish you safe travels! \n\n\n\n";
    SetConsoleTextAttribute (h,6);
    cout<<"\t\t\t\t\t\t\t   Do you want to try again? [YES/NO] : ";
    cin>>ans;
    system("CLS");
        if ((strcmpi(ans, ct[0])>0) || (strcmpi(ans, ct[1])<0))
            {
            cout<<"\n\n\t\t\t--------------------------------------------------------------------------------------------------------------\n";
            SetConsoleTextAttribute (h,4);
            cout<<"\n\n\t\t\t\t\t\t\t    Inappropriate choice. Please try again.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
            }
            else break;
    }
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
while (strcmpi(ans, ct[0])==0);
{
system ("cls");
SetConsoleTextAttribute (h,6);
cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n"<<endl;
SetConsoleTextAttribute (h,6);
cout<<"\t\t\t\t\t\t\t              TOTAL SALARY"<<endl;
SetConsoleTextAttribute (h,6);
cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n\n\n";
int constant = 27;
int space = 1;
cout<<"\t\t\t\t\t";
cout<<left;
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<"   Destination";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,6);
cout<<setw(26)<<"Buses";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,6);
cout<<setw(constant)<<"Total Sales";
cout<<setw(space)<<" ";
cout<<"\n\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Baguio";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"A1 & A2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaguio[0].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Baguio";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"B1 & B2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaguio[1].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Malolos";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"A1 & A2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMalolos[0].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Malolos";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"B1 & B2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMalolos[1].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Malolos";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"C1 & C2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMalolos[2].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Calumpit";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"A1 & A2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToCalumpit[0].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Calumpit";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"B1 & B2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToCalumpit[1].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Calumpit";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"C1 & C2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToCalumpit[2].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Meycauayan";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"A1 & A2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMeycauayan[0].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Meycauayan";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"B1 & B2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMeycauayan[1].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Meycauayan";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"C1 & C2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToMeycauayan[2].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Baler";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"A1 & A2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaler[0].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<setw(33)<<" Manila To Baler";
cout<<setw(space)<<" ";
cout<<setw(constant)<<"B1 & B2";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_Reservation.ManilaToBaler[0].busSalary;
cout<<setw(space)<<" ";
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n\n\n";
SetConsoleTextAttribute (h,6);
cout<<"\t\t\t\t\t\t\t";
cout<<setw(33)<<"Destination";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,6);
cout<<setw(constant)<<"Overall Sales";
cout<<setw(space)<<" ";
cout<<"\n\n\n\t\t\t\t\t\t";
SetConsoleTextAttribute (h,6);
cout<<setw(41)<<"     Manila To Baguio";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_ManilaToBaguio_TotalSalary;
cout<<"\n\n\n\t\t\t\t\t\t";
SetConsoleTextAttribute (h,6);
cout<<setw(41)<<"     Manila To Malolos";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_ManilaToMalolos_TotalSalary;
cout<<"\n\n\n\t\t\t\t\t\t";
SetConsoleTextAttribute (h,6);
cout<<setw(41)<<"     Manila To Calumpit";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_ManilaToCalumpit_TotalSalary;
cout<<"\n\n\n\t\t\t\t\t\t";
SetConsoleTextAttribute (h,6);
cout<<setw(41)<<"     Manila To Meycauayan";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_ManilaToMeycauayan_TotalSalary;
cout<<"\n\n\n\t\t\t\t\t\t";
SetConsoleTextAttribute (h,6);
cout<<setw(41)<<"     Manila To Baler";
cout<<setw(space)<<" ";
SetConsoleTextAttribute (h,2);
cout<<"Php ";
cout<<setw(constant)<<fixed<<setprecision(2)<<Bus_ManilaToBaler_TotalSalary;
cout<<"\n\n\t\t\t\t       ";
SetConsoleTextAttribute (h,6);
cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n";
cout<<"\n\t\t\t--------------------------------------------------------------------------------------------------------------\n\n\n";
cout<<"\n\n\n\n\n\n";
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
return 0;
}

