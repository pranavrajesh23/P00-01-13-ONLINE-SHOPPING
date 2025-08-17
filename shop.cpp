#include<iostream>
using namespace std;

void itemsCheck()
{
    cout<<"\n--Items check process--\n";
    cout<<"\nChecking items in the cart...\n";
    cout<<"\nAll items available in wareshouse? (yes/no): \n";
    string item;
    cin>>item;
    if(item == "yes")
    {
        cout<<"\nAll items are available in the warehouse.\n";
        cout<<"\nOrder is being packed with other orders\n";
        cout<<"\nSend warehouse goods to the customer\n";
    }
    else
    {
        cout<<"Some items are not available in the warehouse.\n";
        cout<<"\nContact seller to ship the items\n";
        cout<<"\nSellerer will directly ship the items to the customer\n";
    }
}

int main()
{
    cout<<"-- Online shopping --\n";
    cout<<"\nOrder has been placed successfully.\n";
    itemsCheck();
    // confirmation();

}