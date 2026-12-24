#include<iostream>
#include<iomanip>
using namespace std;
int main() {
    

           // <<------LOOPS------->>

           
    // int i=1;
    // while(i<=20)
    // {
    //      if(i==12){
    //         break;
    //      }
    //      cout<<i<<endl;
    //      i++;
    // }
    
    //  int i=1;
    //  while(i<=10)
    //  {
    //   cout<<"6 X "<<i<<" = "<<6*i<<endl;
    //   i++;
    //  }
     
    // int i=1;
    // do{
    //   if(i==5){
    //     continue;
    //   }
    //   cout<<i<<endl;
    //   i++;
    // }while(i<=10);


    // for(int i=9, j=1; i<=90, j<=10; i+=9, j++)
    // {
    //   cout<<"9 X "<<j<<" = "<<i<<endl;
    // }

    
    // for( int i=1; i<=20; i++)
    // {
    //   if(i==12)
    //   {
    //     continue;
    //   }
    //   cout<<i<<endl;
       
    // }
    
    // int n,m;
    // cin>>n>>m;
    // for( int i=1; i<=n; i++)
    // {
    //   for( int j=1; j<=m; j++)
    //   {
    //     cout<<" * ";
    //   }
    //   cout<<endl;
    // }

    
        //  int x, y, z=1;
        // for(x=1; x<=5; x++)
        // {
        //   for(y=1; y<=x-1; y++)
        //   {
        //     cout<<" ";
        //   }
        //     for(y=1; y<=11-2*x; y++)
        //     {
        //         cout<<"*";
        //     }
           
        //     cout<<endl;
        // }

        // int x, y;
        // for(x=1; x<=5; x++)
        // {
        //   for(y=1; y<=5-x; y++)
        //   {
        //     cout<<" ";
        //   }
        //   for(y=1; y<=2*x-1; y++)
        //   {
        //     cout<<"*";
        //   }
        //   cout<<endl;
        // }
    
    // int x, y;
    // for(x=1; x<=5; x++)
    // {
    //   for(y=1; y<=x-1; y++)
    //   {
    //     cout<<" ";
    //   }
    //   for(y=1; y<=11-2*x; y++)
    //   {
    //     cout<<"*";
    //   }
    //    cout<<endl;
    // }

    // int x, y;
    // for(x=1; x<=5; x++)
    // {
    //   for(y=1; y<=5-x; y++)
    //   {
    //     cout<<" ";
    //   }
    //    for(y=1; y<=2*x-1; y++)
    //    {
    //     cout<<y;
        
    //    }
    //    cout<<endl;
    // }

    // int x,y;
    // for(x=1; x<=5; x++)
    // {
    //   for(y=1; y<=5-x; y++)
    //   {
    //     cout<<" ";
    //   }
    //   for(y=2*x-1; y>=1; y--)
    //   {
    //     cout<<y;
    //   }
    //   cout<<endl;
    // }


    // int x,y;
    // for(x=1; x<=6; x++)
    // {
    //   for(y=1; y<=6-x; y++)
    //   {
    //     cout<<" ";
    //   }
    //   for(y=63+2*x; y>=65; y--)
    //   {
    //     cout<<(char)y;
    //   }
    //   cout<<endl;
    // }

    // int x,y;
    // for(x=1; x<=6; x++)
    // {
    //   for(y=1; y<=6-x; y++)
    //   {
    //     cout<<" ";
    //   }
    //   for(y=65; y<=63+2*x; y++)
    //   {
    //     cout<<(char)y;
    //   }
    //   cout<<endl;
    // }





//     int i, sum=0;
// for(i=1;  i<=10; i++)
// {
//     sum=sum +i;
// }
// cout<<"Sum = "
// <<sum<<endl;






//  int  m ,x, y;
//  cin>>m;
//  for(x=m; x<=m; x++)
//  {
//     for(y=1; y<=10; y++)
//     {
//         cout<<x<<" X "<<y<<" = "<<x*y<<endl;
        
//     }
//  }






   // prime or composite number
   
   int  m, y, x;
   cin>>m;
   for(y=m; y<=m; y++)
   {
    for(x=2; x<=y/2; x++)
    {
        if(y%x==0)
        break;
    }
    if(x>y/2)
    {
        cout<<y<<" is a prime number"<<endl;
    }

    else
    {
        cout<<y<<" is a composite number"<<endl;
    }
   }
     



          // pallandrome number 
         

        int n, temp,rem,rev=0;
        cin>>n;
        for(temp=n; temp>0; temp=temp/10)
        {
            rem = temp%10;
            rev = rev*10+rem;
        }
        cout<<"Reverse = "<<rev<<endl;
        
        if(rev==n)
        cout<<n<<" is a pallandrome number"<<endl;
        else
        cout<<n<<" is not a palllandrome number "<<endl;

 
          
    return 0;
}