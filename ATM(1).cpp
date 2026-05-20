#include <fstream>
#include<iostream>
using namespace std;

bool User_name()
{
    string UserName, ID;
    string file_user_name, file_ID;

    cout <<"enter your username: ";
    cin >>UserName;

    cout <<"enter your ID: ";
    cin >>ID;

    ifstream File("UserATM.txt");

    while(File >> file_user_name >> file_ID)
    {
        if (UserName == file_user_name && ID == file_ID)
        {
            File.close();
            return true;
        }
    }
    File.close();
    return false;
}

void Create_user()
{
    string user , ID;

    cout <<"enter your username: ";
    cin >>user;

    cout <<"enter your ID: ";
    cin >>ID;

    ofstream File("UserATM.txt", ios::app);

    File << user << "  " << ID << endl;

    File.close();
    cout << "Account created successfully\n";
}

bool Start_Menu()
{
    int choice;

    cout << "   ■■■■■■■■■■■■■■■■■■■ welcome ■■■■■■■■■■■■■■■■■■■ \n \n";

    cout << "1- Login\n";
    cout << "2- Register\n";
    cout << "3- Exit\n";

    cout << "enter your choice: ";
    cin >> choice;

    if(choice == 1)
    {
        if (User_name() == 1)
        {
            cout<<"Login successfully\n";
            return true;
        }
        else
        {
            cout << "_____________________________\n";
            cout<<"\nWrong username or password\n";
            return false;
        }
    }
    else if(choice == 2)
    {
        Create_user();
        return false;
    }
    else
    {
        return false;
    }
    return false;

}

double Balance=0;
void checkBalance()
{
    cout <<"your is Balance: " << Balance <<" EGP\n\n";
}

double deposit()
{
    double amountMoney;
    cout <<"enter your amount to Deposit: ";
    cin>>amountMoney;

    Balance += amountMoney;  // Balance = Balance + amountMoney

    cout <<"Successfully deposited\n\n";
    return Balance;

}

double Withdraw()
{
    double amountMoney;
    cout <<"enter your amount to Withdraw: ";
    cin>>amountMoney;

    if (amountMoney > Balance )
    {
        cout <<"The money is not enough";
        return Balance;
    }
    else
    {
        Balance -= amountMoney;  // Balance = Balance - amountMoney
        cout <<"The money has been withdrawn successfully\n\n";
        return Balance;
    }

}

void ATM_Operations ()
{
    int choice;
    do
    {
        cout <<"       ■■■■■■■■■■■■■■■■■ ATM ■■■■■■■■■■■■■■■■■\n\n";
        cout << "1- Check Balance\n";
        cout << "2- Deposit Money\n";
        cout << "3- Withdraw Money\n";
        cout << "4- Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            checkBalance();
            break;

        case 2:
            deposit();
            break;

        case 3:
            Withdraw();
            break;

        case 4:
            cout << "Thank you for using ATM!\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

}

int main()
{
    while (true)
    {
        if (Start_Menu() == 1)
        {
            ATM_Operations();
            break;
        }
    }   
    return 0;

}
    
