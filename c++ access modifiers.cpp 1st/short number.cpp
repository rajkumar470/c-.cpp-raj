// #include<bits/stdc++.h>
// using namespace std;
// int main (){

//     int n,temp;
//     cin>>n;
//     int a[50];
//     for (int i =0;i<n;i++)
//     {
//         cin>>a[i];
//     }

// for (int i =0;i<n;i++)
// {
//    for (int j=i+1;j<n;j++)
//    {
//        if (a[i] > a[j])
//        {
//          temp = a[j];
//          a[j]=a[i];
//          a[i]=temp;

//        }
//    }
//    cout<<a[i] <<" "<< endl;
// }






// }
#include <stdio.h>
void  sortArray(int arr[], int n) {
    int temp;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                temp = arr[j];
                arr[j] = arr[i];
                arr[i] = temp;
            }
        }
    }
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[50];
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    sortArray(arr, n);
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
