#include<iostream>
using  namespace std;

int Linear_Search(int iN, int ikey, int arrA[]){
    for( int i = 0; i < iN; i++ ){
        if( arrA[i] == ikey ){
            return i; 
        }
    }
return -1; 
}
int main ()
{
    int iN;
    cin >> iN;

    int arrA[iN] ; 

    for( int i = 0; i < iN; i++ ){
        cin >> arrA[i]; 
    }
    
    int ikey;
    cin >> ikey; 

   cout <<  Linear_Search( iN, ikey, arrA) ;

   return 0; 
}