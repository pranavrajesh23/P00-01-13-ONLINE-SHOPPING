#include<iostream>
using namespace std;

void confirmation()
{
    cout<<"\n------------------\n";
    cout<<"\n--Confirmation process--\n";
    cout<<"\nCustomer collects the order\n";
    cout<<"\nSeller confirms customer regarding the order\n";
    cout<<"\nCustomer checks the order\n";
    cout<<"\nCustomer confirms the order\n";
    cout<<"\nThank you for shopping with us!\n";
    cout<<"\n------------------\n";
}

void itemsCheck()
{
    cout<<"\n--Items check process--\n";
    cout<<"\nChecking items in the cart...\n";
    cout<<"\nAll items available in wareshouse? (yes/no): \n";
    string item;
    cin>>item;
    if(item == "yes")
    {
        cout<<"\n------------------\n";
        cout<<"\nAll items are available in the warehouse.\n";
        cout<<"\nOrder is being packed with other orders\n";
        cout<<"\nSend warehouse goods to the customer\n";
        cout<<"\n------------------\n";
    }
    else
    {
        cout<<"\n------------------\n";
        cout<<"\nSome items are not available in the warehouse.\n";
        cout<<"\nContact seller to ship the items\n";
        cout<<"\nSellerer will directly ship the items to the customer\n";
        cout<<"\n------------------\n";
    }
}

int main()
{
    cout<<"-- Online shopping --\n";
    cout<<"\nOrder has been placed successfully.\n";
    itemsCheck();
    confirmation();

}