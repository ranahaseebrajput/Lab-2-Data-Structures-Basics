#include<iostream> //include input/output library
using namespace std;  //use standard namespace
int main(){
    int A[10]={2,6,8,7,1}; //array of size 10 but only 5 element used
    int size = 5;  //logical size of array
    int pos = 3; //index were we want to insert
    int val = 9; //new value to insert
      
    // shift elements right from the end until position
    for (int i = size; i > pos ; --i){
        A[i] = A[i-1];

    }
    A[pos] = val; // place the new value
    size++;     // update logical size

    cout<<"after insertion: ";
    for(int i = 0;i< size; ++i)
    cout <<A[i] <<" ";  //print update array
    cout << endl;
    return 0;

}