#include<iostream>
using namespace std ;
class Distance 
{

private :
float k1,k2,k3 ;
float meter ;

public :

void get_distance_details()
{
    cout<<"enter the distance1 in kilometer : " ;
    cin>>k1 ;
    cout<<"enter the distance2 in kilometer : " ;
    cin>>k2 ;
    cout<<"enter the distance in kilometer : " ;
    cin>>k3 ;
   
}

void calculate_distance_details()
{
    int total_distance = k1+k2+k3 ;
    
}

void display_distance_details()
{cout<<"total distance in kilometer is : "<<k1+k2+k3<<endl ;
  cout<<"distance1 in meter is : "<<(k1+k2+k3)*1000<<endl ;

}
};

int main ()
{
    Distance d1 ;
    d1.get_distance_details();
    d1.calculate_distance_details();
    d1.display_distance_details();

    return 0 ;
}