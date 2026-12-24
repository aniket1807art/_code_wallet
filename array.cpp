#include<iostream>
#include<iomanip>
using namespace std;
int main() {
    
    // 1-D  Array's Syntax
    
   //data-type Array-name[size];
   
   // eg int A [10];
   
//    int A[10];
//    int x;
//    for(x=10; x<=100; x+=10)
//    {
//     cout<<A[10]<<endl;
//    }






// int A[10];
//    int x, max;
//    for(x=0; x<10; x++)
//    {
//     cin>>A[x];
//    }
//    max=A[0];
//    for(x=0; x<10; x++)
//    {
//     if(A[x]>max)
//     {
//         max=A[x];
//     }
//    }
//      cout<<"Maximum = "<<max;




// int A[10],  sum=0;
// for(int i=0; i<10; i++)
// {
    
//     cin>>A[i];
    
// }
// for(int i=0; i<10; i++)
// {
//     sum = sum + A[i];
// }
// cout<<"Sum = "<<sum<<endl;





//  int A[10], key, found = 0;

//     for(int i = 0; i < 10; i++)
//     {
//         cin >> A[i];
//     }

//     cout << "Enter number to search: ";
//     cin >> key;

//     for(int i = 0; i < 10; i++)
//     {
//         if(A[i] == key)
//         {
//             found = 1;
//             break;
//         }
//     }

//     if(found == 1)
//         cout << "Number Found";
//     else
//         cout << "Number Not Found";


    // <------------------- 2-D Array --------------------->

    // ----- syntax of 2-D array -----
        // data-type Array-name[row-size][column-size];
  

    // int A[3] [4], x, y;
    // for(x=0; x<3; x++)
    // {
    //     for(y=0; y<4; y++)
    //     {
    //         cin>>A[x][y];
    //         cout<<A[x][y]<<" ";
    //     }
    //     cout<<endl;
    // }


        /*-- MAX, MIN, SUM, AVERAGE --*/


        float avg;
     int A[3][4], min, max, sum=0, x, y;
     for(x=0; x<3; x++)
     {
        for(y=0; y<4; y++)

        {
            cin>>A[x][y];
            cout<<A[x][y]<<" ";
        }
        cout<<endl;
     }
   for(x=0; x<3; x++)
   {
    for(y=0; y<4; y++)
    {
        if(min>A[x][y])
        {
            min=A[x][y];

            if(max<A[x][y])
            
                max=A[x][y];
                sum=sum+A[x][y];
            
        }
    }
    avg = static_cast<float>(sum) / 12;
    cout<<"Minimum = "<<min<<" Maximum = "<< max <<" Sum = "<<sum<<" Average = "<<avg<<endl;
   }
    
   
    
}