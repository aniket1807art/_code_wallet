#include<iostream>
#include<iomanip>
using namespace std;
int main() {
    // question 1-  form tables by given user input numbers.
    // int m, n, x, y;
    // cin>>m>>n;
    // for(y=m; y<=n; y++)
    // {
    //     for(x=1; x<=10; x++)
    //     {
    //         cout<<y<<"X"<<x<<"="<<y*x<<endl;    
                    
    //     }
    // }

    //question 2- display prime numbers from user input range m to n.
     
    // int n, m, y, x;
    // cin>>m>>n;
    // for(y=m; y<=n; y++)
    // {
    //     for(x=2; x<=y/2; x++)
    //     {
    //         if(y%x==0)
    //         break;
    //     }
    //     if(x>y/2)
    //     {
    //         cout<<y<<endl;
    //     }
    // }

    // pattern questions

        //   int m,n,x,y;
        //   cin>>m>>n;
        //    for(x=1; x<=m; x++)
        //    {
        //     for(y=1; y<=n-x; y++)
        //     {
        //         cout<<" ";
        //     }
        //     for(y=1; y<=x; y++)
        //     {
        //         cout<<"*";
        //     }
        //     cout<<endl;
        //    }

        // int x, y, z=1;
        // for(x=1; x<=4; x++)
        // {
        //     for(y=1; y<=6; y++)
        //     {
        //         cout<<z++<<"  ";
        //     }
        //     cout<<endl;
        // }

        //  int x, y, z=1;
        // for(x=1; x<=5; x++)
        // {
        //     for(y=1; y<=x; y++)
        //     {
        //         cout<<"*";
        //     }
        //     cout<<endl;
        // }

        //  int x, y;
        // for(x=1; x<=5; x++)
        // {
        //     for(y=1; y<=x; y++)
        //     {
        //         cout<<" ";
        //     }
        //     for(y=1; y<=(6-x); y++)
        //     {
        //         cout<<"*";
        //     }
            
        //     cout<<endl;
        // }

        //   int x, y;
        // for(x=1; x<=6; x++)
        // {
        //     for(y=1; y<=x; y++)
        //     {
        //         cout<<" ";
        //     }
        //     for(y=1; y<=(2*x-1); y++)
        //     {
        //         cout<<"*";
        //     }
        //      for(y=1; y<=x; y++)
        //     {
        //         cout<<" ";
        //     }
            
        //     cout<<endl;
        // }

        // triangle pattern

        // int x, y;
        // for (x=1; x<=5; x++)
        // {
        //     for(y=1; y<=5-x; y++)
        //     {
        //         cout<<" ";
        //     }
        //     {
        //         for (y=1; y<=2*x-1; y++)
        //         {
        //             cout<<"*";
        //         }
        //         cout<<endl;
        //     }
        // }


        // inverted triangle pattern

        //  int x, y;
        // for (x=1; x<=5; x++)
        // {
        //     for(y=1; y<=x-1; y++)
        //     {
        //         cout<<" ";
        //     }
        //     {
        //         for (y=1; y<=11-2*x; y++)
        //         {
        //             cout<<"*";
        //         }
        //         cout<<endl;
        //     }
        // }
          
         // triangle pattern using natural numbers
         
        //  int x, y;
        // for (x=1; x<=5; x++)
        // {
        //     for(y=1; y<=5-x; y++)
        //     {
        //         cout<<" ";
        //     }
        //     {
        //         for (y=2*x-1; y>=1; y--)
        //         {
        //             cout<<y;
        //         }
        //         cout<<endl;
        //     }
        // }

        //  int x, y;
        // for (x=1; x<=5; x++)
        // {
        //     for(y=1; y<=5-x; y++)
        //     {
        //         cout<<" ";
        //     }
        //     {
        //         for (y=63+2*x; y>=65; y--)
        //         {
        //             cout<<(char)y;
        //         }
        //         cout<<endl;
        //     }
        // }
        
        //  int x, y;
        // for (x=1; x<=5; x++)
        // {
        //     for(y=1; y<=5-x; y++)
        //     {
        //         cout<<" ";
        //     }
        //       for(y=1; y<=x; y++)
        //       {
        //         cout<<y;
        //       }
        //       for(y=x-1; y>=1; y--)
        //       {
        //           cout<<y;
        //       }
        //       cout<<endl;
            
        // }

        //  int x, y;
        // for (x=1; x<=5; x++)
        // {
        //     for(y=1; y<=5-x; y++)
        //     {
        //         cout<<" ";
        //     }
        //       for(y=x; y>=1; y--)
        //       {
        //         cout<<y;
        //       }
        //       for(y=2; y<=x; y++)
        //       {
        //           cout<<y;
        //       }
        //       cout<<endl;
            
        // }



        //  char gender;
        // int x;
        // cout<<"Enter Gender (M/F);";
        // cin>>gender;
        //  cout<<"Enter Your Age;";
        //     cin>>x;

        // if(gender=='m' || gender=='M')
        // {
           
        //     if(x>=21)
        //     {
        //         cout<<"you are eligible for marriage";
        //     }
        //     else
        //         {
        //             cout<<"you are not eligible for marriage";
                    
        //         }
        //     }
             
        //     else if(gender=='f' || gender=='F')
        //     {
                 
        //         if(x>=18)
        //         {
        //             cout<<"you are eligible for marriage ";
        //         }
        //         else
        //         {
        //             cout<<"you are not eligible for marriage ";

        //         }
        //     }
             

        // int x;

        // for(int i=1; i<=5; i++)
        // {
        //     for(int j=1; j<=i; j++)
        //     {
        //         cout<<" ";
        //     }
        //     cout<<endl;
        // }

        for(int i=1; i<=5; i++)\
        {
            for(int j=1; j<=5-i; j++)
            {
                cout<<" ";
            }
            for(int k=1; k<=i; k++)
            {
                cout<<"@";
            }
            cout<<endl;
        }
    return 0;
        }