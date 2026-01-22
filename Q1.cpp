#include <iostream>
using namespace std;

int main(){
   int arr[4] = {5, 10, 15, 20};
   int key = 25;
   
   int found = -1;


   for(int i = 0; i<4; i++){
    if(arr[i] == key){
        cout<<"Element found at index " << i;
        return 0;
    }
   }
   cout << found;
   return 0;
}