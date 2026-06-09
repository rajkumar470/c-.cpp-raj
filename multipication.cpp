        #include<iostream>
        using namespace std;
        int main ()
        {
        int a,d,i;
      
        cout<<"main number  a = " ;
          cin>>a;

        int size;
        cout<<"size = ";
        cin>>size;
        
        for ( i=1;i<=size;i++)
        {  
            d = a*i;
            cout<< a << "*" << i <<" = "<<d<<endl;
        }

        }