// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    
int n=7;
int pirmais=0;
int otrais=1;



   cout<<"Ieraksti n skaitlus"<<endl;
   cin>>n;
   
   for(int i=0;i<=n;i++){
       
    int summa = pirmais + otrais;
    cout<<pirmais<< " ";
      pirmais=otrais;
      otrais=summa;
   }
 
 

   }
