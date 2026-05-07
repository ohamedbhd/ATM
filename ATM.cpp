#include <iostream>
using namespace std;

double Balance=0;
void checkBalance()
{
    cout <<"your is Balance: " << Balance <<" EGP\n";
}

double deposit()
{
    double amountMoney;
    cout <<"enter your amount to Deposit: ";
    cin>>amountMoney;

    Balance += amountMoney;

    cout <<"Successfully deposited\n";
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
        Balance -=amountMoney;
                  cout <<"The money has been withdrawn successfully";
        return Balance;
    }



}

int main ()
{
    int choice;
    do
    {
        cout <<"       ■■■■■■■■■■■■■■■■■ ATM ■■■■■■■■■■■■■■■■■\n\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            checkBalance();
            break;

        case 2:
            cout << deposit();
            break;

        case 3:
            cout << Withdraw();
            break;

        case 4:
            cout << "Thank you for using ATM!\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }
    }while (choice != 4);

   return 0;
}