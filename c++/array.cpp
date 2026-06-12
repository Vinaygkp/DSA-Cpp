//1. position of index

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {5,15,22,1,-15,-24};
//     int size=6;

//     int maxIndex = 0;
//     int minIndex = 0;

//     for(int i = 0; i < size; i++) {
//         if(arr[i] > arr[maxIndex]) {
//             maxIndex = i;
//         }
//         if(arr[i] < arr[minIndex]) {
//             minIndex = i;
//         }
//     }

//     cout << "Largest index: " << maxIndex << endl;
//     cout << "Smallest index: " << minIndex << endl;

//     return 0;
// }

//2. sum and product in array

// #include <iostream>
// using namespace std;

// void sumAndProduct(int arr[], int size, int &sum, int &product) {
//     sum = 0;
//     product = 1;
//     for(int i = 0; i < size; i++) {
//         sum += arr[i];
//         product *= arr[i];
//     }
// }

// int main() {
//     int arr[] = {1,2,3,4,5};
//     int sum, product;
//     sumAndProduct(arr, 5, sum, product);
//     cout << "Sum = " << sum << endl;
//     cout << "Product = " << product << endl;
//     return 0;
// }

//3.swap the maz and min number of array

// #include<iostream>
// using namespace std;

// void swapMaxMin(int arr[],int size){
//     int maxindex=0;
//     int minindex=0;

//     for(int i=0;i<size;i++){
//         if(arr[i]>arr[maxindex])
//         maxindex=i;
//         if(arr[i]<arr[minindex])
//         minindex=i;
//     }
//     int temp=arr[maxindex];
//     arr[maxindex]=arr[minindex];
//     arr[minindex]=temp;
// }

// int main(){
//     int arr[]={2,3,4,5,6};
//     int size=5;
//     swapMaxMin(arr,size);

//     for(int i=0;i<size;i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }

//4.print all unique value in an array

// #include<iostream>
// using namespace std;

// void printUnique(int arr[],int size){
//     for(int i=0;i<size;i++){
//         int count=0;
//         for(int j=0;j<size;j++){
//             if(arr[i]==arr[j])
//             count++;
//         }
//         if(count==1){
//             cout<<arr[i]<<" ";
//         }
//     }
// }
// int main(){
//     int arr[]={1,4,5,7,7,4,3};
//     int size=7;
//     printUnique(arr,size);
//     return 0;
// }

//5.intersection of 2 array

// #include<iostream>
// using namespace std;

// void printIntersection(int arr1[],int arr2[],int size1,int size2){
//     for(int i=0;i<size1;i++){
//         for(int j=0;j<size2;j++){
//             if(arr1[i]==arr2[j]){
//                 cout<<arr1[i]<<" ";
//                 break;
//             }
//         }
//     }
// }
// int main(){
//     int arr1[]={2,3,4,53};
//     int size1=4;
//     int arr2[]={2,3,4,5};
//     int size2=4;
//     printIntersection(arr1,arr2,size1,size2);
//     return 0;
// }