#include <iostream>
#include <fstream>
#include <conio.h>
#include <stdlib.h>

using namespace std;
//---------functions prototype
void Professional_info();
void storeDetails(string name, int belt, int present, int challan, int cc3, int ser);
void SwapProfessionalInfo();
void writeProInfo();
void increase_cc3();
void clear_screen();
char mainMENU();
void performanceLast();
void personal();
void viewpersonal();
void writePersonal(string Info);
void manage(string joi, string incharge, string year, string sale, string Cri, int N);
void slectedInterview();
void passInterview();
void generatemeritlist();
void SelectedOfficersinfo();
void passtoFile();
void header();
void addRecordInarray(string joi, string incharge, int year, int sale, char Cri, int N);
void viewrecordOfselected();
//-------------DATA structure--------------
const int S = 20;
int officer_pressent[S], Member_[S], Service_[S];
int challanT[S], cc3_[S], beltNO_[S];
string nameT[S], join_T[S];
int Salary_T[S];
int EducationT[S];
string incharge_T[S];
char criminal_T[S];

int c = 0; // Add proffessional record
int N = 0;
int count = 0;
int P=0;
//-------------DATA structure end--------------
main()
{
    int op;
    while (true)
    {
        op = mainMENU();
        system("cls");
        if (op == 1)
        {
            /*  total present, Number of challan of officer in month */
            Professional_info();
        }
        if (op == 2)
        {
            /* 0fficers performance */
            performanceLast();
        }
        if (op == 3)
        {
            increase_cc3();
        }
        if (op == 4)
        {
            personal();
        }
        if (op == 5)
        {

            viewpersonal();
        }
        if (op == 6)
        {
            slectedInterview();
        }
        if (op == 7)
        {
            passInterview();
        }
        if (op == 8)
        {
            generatemeritlist();
        }
        if (op == 9)
        {
            viewrecordOfselected();
        }
        if (op == 10)
        {
            SelectedOfficersinfo();
        }
        if (op == 11)
        {
            system("cls");
            header();
            cout << "Thanks for Visiting me!!" << endl;
            break;
        }
        clear_screen();
    }
}
// function implementation.
void clear_screen()
{
    cout << "Press any key to continue:";
    getch();
    system("cls");
}
void header()
{

    cout << "==========================================" << endl;
    cout << "||        POLICE MANAGEMENT SYSTEM      ||" << endl;
    cout << "==========================================" << endl;
    cout << "||                                      ||" << endl;
    cout << "||    * Secure *   * Efficient *   * Reliable *  ||" << endl;
    cout << "||                                      ||" << endl;
    cout << "==========================================" << endl;
    cout << endl;
}
char mainMENU()
{
    int option;
    header();
    cout << "Main Menu >" << endl;
    cout << "---------------------------" << endl;
    cout << "1.Enter the total present, Number of challan of officer in last month" << endl;
    cout << "2.0fficers performance in Last month" << endl;
    cout << "3.Cc3 award on The base of no.challans" << endl;
    cout << "4.Enter the personal  record of officer" << endl;
    cout << "5.View all officers personal Record " << endl;
    cout << "6.Officers selected for Interview" << endl;
    cout << "7.Display the  Result of interview" << endl;
    cout << "8.Generate merit list" << endl;
    cout << "9.View the record of selcted officers" << endl;
    cout << "10.Print Name,Belt Number and current posting of selected officers" << endl;
    cout<<"11.Exit"<<endl;
    cout << "choose your option:";
    cin >> option;
    return option;
}
void Professional_info()
{
    system("cls");
    header();
    string name;
    int beltNo, officer_pres, challan, cc3, service;
    cout << "Enter the name of officer:";
    cin >> name;
    cout << "Officer belt no:";
    cin >> beltNo;
    cout << "Enter total present in last month:";
    cin >> officer_pres;
    cout << "Total challan in last month:";
    cin >> challan;
    cout << "Enter your total no. of cc3 Awards you have:";
    cin >> cc3;
    cout << "Enter your total  service till:";
    cin >> service;
    if (count >= S)
    {
        cout << "Max record";
    }
    else
    {

        count++; // It is the varaiable which i used in loop controling.
    }

    storeDetails(name, beltNo, officer_pres, challan, cc3, service);
}

void storeDetails(string name, int belt, int present, int challan, int cc3, int ser)
{
    nameT[c] = name;
    beltNO_[c] = belt;

    officer_pressent[c] = present;
    challanT[c] = challan;
    cc3_[c] = cc3;
    Service_[c] = ser;
    c++;
}
void performanceLast()
{
    system("cls");
    header();
    // here I just show the performance list on the bases of cc3
    cout << "Best Performers:\n";
    for (int j = 0; j < count; j++)
    {
        if (challanT[j] > 120 && officer_pressent[j] > 25)
        {
            cout << nameT[j] << " had the best performance last month: "
                 << challanT[j] << " TchallanTs, "
                 << officer_pressent[j] << " presents.\n";
        }
    }
    cout << endl;
    cout << "\nGood Performers:\n";
    for (int k = 0; k < count; k++)
    {
        if (challanT[k] < 120 && officer_pressent[k] < 25)
        {
            cout << nameT[k] << " had good performance last month: "
                 << challanT[k] << " challans, "
                 << officer_pressent[k] << " presents.\n";
        }
    }
}
void increase_cc3()
{
    system("cls");
    header();
    /*Only those are awarded with  more 3 cc3 that having already 25 cc3 and chllans in last month
            grater than 150 both condtion must be fulfill */
    cout << "Officer who's met critera awarded with extra cc3's " << endl;
    for (int i = 0; i < count; i++)
    {
        if (cc3_[i] >= 25 && challanT[i] > 150)
        {
            int old_cc3 = cc3_[i];
            cc3_[i] += 3;
            cout << nameT[i] << " previous CC3s (" << old_cc3 << "), updated CC3s: " << cc3_[i] << endl;
        }
    }
    SwapProfessionalInfo();
}
void SwapProfessionalInfo()
{
    for (int i = 0; i < count; i++)
    {
        for (int j = i + 1; j < count; j++)
        {
            // swap professional
            if (cc3_[i] < cc3_[j])
            {
                // swap cc3
                int temp = cc3_[i];
                cc3_[i] = cc3_[j];
                cc3_[j] = temp;
                // swap names
                string nameE = nameT[i];
                nameT[i] = nameT[j];
                nameT[j] = nameE;

                // belt no.
                int belt = beltNO_[i];
                beltNO_[i] = beltNO_[j];
                beltNO_[j] = belt;
                // swap officers total present
                int teMP = officer_pressent[i];
                officer_pressent[i] = officer_pressent[j];
                officer_pressent[j] = teMP;
                // challan swap
                int challa = challanT[i];
                challanT[i] = challanT[j];
                challanT[j] = challa;
                // service year swap
                int Ser = Service_[i];
                Service_[i] = Service_[j];
                Service_[j] = Ser;
            }
        }
    }
    writeProInfo();
}
void writeProInfo()
{

    fstream write;
    write.open("proffessional Record.txt", ios::out);
    write << "Name,Belt No,Present Days,Challans,CC3 Awards,Service Years\n";

    for (int i = 0; i < count; i++)
    {
        write << nameT[i] << ","
              << beltNO_[i] << ","
              << officer_pressent[i] << ","
              << challanT[i] << ","
              << cc3_[i] << ","
              << Service_[i] << "\n";
    }

    write.close();
}
void personal()
{
    system("cls");
    header();
    int Edu_year;
    int sal;
    string join, incharge;
    char criminal;
    cout << nameT[N] << " " << endl;
    cout << "Total CC3 awards:" << cc3_[N] << endl;
    cout << "Enter your date of joining:";
    cin >> join;
    cout << "Current posting:";
    cin >> incharge;
    cout << "Enter your total Education in years:";
    cin >> Edu_year;
    cout << "Enter your monthly salary:";
    cin >> sal;
    cout << "Have you ever any criminal record(print Y for yes and 'N' for No):";
    cin >> criminal;
    cout << endl;
    if (N <= count)
    {
        N++;
    }

    addRecordInarray(join, incharge, Edu_year, sal, criminal, N);
}

void addRecordInarray(string joi, string incharge, int year, int sale, char Cri, int N)
{
    join_T[P] = joi;
    incharge_T[P] = incharge;
    EducationT[P] = year;
    Salary_T[P] = sale;
    criminal_T[P] = Cri;
    P++;

}
void writePersonal()
{
    fstream write;
    write.open("personal_record.txt", ios::out); // or ios::app to append instead of overwrite
    for (int i = 0; i < N; i++)
    {
        write << join_T[i] << ","
              << incharge_T[i] << ","
              << EducationT[i] << ","
              << Salary_T[i] << ","
              << criminal_T[i] << "\n";
    }
    write.close();
}
void viewpersonal()
{
    system("cls");
    header();
    for (int i = 0; i < S; i++)
    {
        if (Service_[i] >= 1)
        {

            cout << nameT[i] << "   " << "date of joining is:" << join_T[i] << "and total service year is:" << Service_[i] << endl;
            cout << "Total income is:" << Salary_T[i] << endl;
            cout << "Total Education in years is:" << EducationT[i] << endl;
            cout << "criminal record(print Y for yes and 'N' for No):" << criminal_T[i] << endl;

            cout << endl;
        }
    }
}
void slectedInterview()
{
    system("cls");
    header();
    int count_interview = 1;
    cout << "Fllowing are selcted for interview:" << endl;
    /*Only those officer that haiving service year greater than 10 and education 14 years*/
    for (int i = 0; i < S; i++)
    {
        if (Service_[i] > 7 && EducationT[i] >= 14)
        {
            cout << count_interview << "." << nameT[i] << endl;
            count_interview++;
        }
    }
    writePersonal();
}
void passInterview()
{
    system("cls");
    header();
    int count_interview2 = 1;
    /*Only those officer that haiving service year greater than 10 and education 14 years*/
    cout << "Following  passed the interview:" << endl;
    for (int i = 0; i < S; i++)
    {
        if (Service_[i] > 10 && EducationT[i] >= 14 && cc3_[i] > 28)
        {
            cout << count_interview2 << "." << nameT[i] << endl;
            count_interview2++;
        }
    }
}
void generatemeritlist()
{
    system("cls");
    header();
    cout << "Follwing is the list of canditates:\n";
    for (int i = 0; i < S; i++)
    {
        if (Service_[i] > 10 && EducationT[i] >= 14 && cc3_[i] > 28)
        {
            cout << i + 1 << "." << nameT[i] << "(having CC3:" << cc3_[i] << ")" << endl;
        }
    }
}
void SelectedOfficersinfo()
{
    system("cls");
    header();

    cout << "Following are the selcetd officers:";
    for (int i = 0; i < count; i++)
    {

        if (Service_[i] > 10 && EducationT[i] >= 14 && cc3_[i] > 28)
        {
            cout << "Name: " << nameT[i]
                 << ", Belt No." << beltNO_[i]
                 << ",Current posting " << incharge_T[i];
                 cout<<endl;
        }
    }
    passtoFile();
}
void passtoFile()
{
    fstream file;
    file.open("promoted.txt", ios::out);

    file << "Following are the selcetd officers:";
    for (int i = 0; i < count; i++)
    {

        if (Service_[i] > 10 && EducationT[i] >= 14 && cc3_[i] > 28)
        {
            file << "Name: " << nameT << ","s
                 << " Belt No." << beltNO_[i] << ","
                 << "Current posting " << incharge_T[i] << "," << "\n";
        }
    }
    file.close();
}
void viewrecordOfselected(){
    cout<<"Record of selected officer:";
    for (int i = 0; i <S; i++)
    {
      if (Service_[i] > 10 && EducationT[i] >= 14 && cc3_[i] > 28)
        {
             cout << nameT[i] << "   " << "date of joining is:" << join_T[i] << "and total service year is:" << Service_[i] << endl;
            cout << "Total income is:" << Salary_T[i] << endl;
            cout << "Total Education in years is:" << EducationT[i] << endl;
            cout << "criminal record(print Y for yes and 'N' for No):" << criminal_T[i] << endl;
            cout<<endl;
        }
    }
}