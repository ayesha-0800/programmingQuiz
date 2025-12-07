//Write a program for a digital marketing agency that charges clients based on ads shown. 
//Read N clients, and for each read number of ad impressions. 
//Charge 0.8 per impression. If impressions exceed 100000, apply a 12% discount on that client’s bill. 
//Print bill per client and total income. 

#include<iostream>
using namespace std;

int main(){
    
    int n, impression;
    float totalincome,bill,discount;
    
    cout<<"enter number of clients : "<<endl;
    cin>>n;
    
    totalincome = 0.0;
    
    for(int i=1; i<=n; i++){
        
        int impression;
        cout << "\nClient " << i << ":\n";
        cout << "  Enter number of impressions: ";
        cin >> impression;
        
        bill = impression*0.8;
        
        if(impression>100000){
            
            discount = bill *0.12;
            bill = bill-discount;
        }
        
        cout << "  Bill for client " << i << ": $" << bill << endl;
        totalincome = totalincome + bill;
    }
    
    cout << "\nTotal income from all clients: $" << totalincome<<endl;
   
    return 0;
}