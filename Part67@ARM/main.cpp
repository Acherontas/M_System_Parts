/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/*
 * File:   main.cpp
 * Author: Aionnio
 *
 * Created on January 20, 2024, 10:16 PM
 */

 /*
 The M System
M 1 2 3 4 5 6
1 1 5 7 8 4 2
2 2 1 5 7 8 4
3 3 6 3 6 3 6
4 4 2 1 5 7 8
5 5 7 8 4 2 1
6 6 3 6 3 6 3
7 7 8 4 2 1 5
8 8 4 2 1 5 7
9 9 0 0 0 0 0
 */

#include <cstdlib>
#include <iostream>
using namespace std;

void print_da_System()
{
cout<<"The M System \n";
cout<<"M 1 2 3 4 5 6 \n";
cout<<"1 1 5 7 8 4 2 \n";
cout<<"2 2 1 5 7 8 4 \n";
cout<<"3 3 6 3 6 3 6 \n";
cout<<"4 4 2 1 5 7 8 \n";
cout<<"5 5 7 8 4 2 1 \n";
cout<<"6 6 3 6 3 6 3 \n";
cout<<"7 7 8 4 2 1 5 \n";
cout<<"8 8 4 2 1 5 7 \n";
cout<<"9 9 0 0 0 0 0 \n";
}

int getSum(int n)
    {
        int sum = 0;
        while (n != 0) {
            sum = sum + n % 10;
            n = n / 10;
        }
        if(sum>9){return getSum(sum);}
        if(sum<=9){return sum;}
    }
int main(int argc, char** argv) {
    cout<<"Without Shift @ M1 : ";
    for(int i=1;i<=9;i++){cout<<i << " "  ;}
    cout<<"\n";
    cout<<"@5 @ M2 : ";
    for(int i=1;i<=9;i++){cout<<(i<<5) << " "  ;}
    cout<<"\n";
    cout<<"@4 @ M3 : ";
    for(int i=1;i<=9;i++){cout<<(i<<4) << " "  ;}
    cout<<"\n";
    cout<<"@3 @ M4 : ";
    for(int i=1;i<=9;i++){ cout<<(i<<3) << " "  ;}
    cout<<"\n";
    cout<<"@2 @ M5 : ";
    for(int i=1;i<=9;i++){cout<<(i<<2) << " "  ;}
    cout<<"\n";
    cout<<"@1 @ M6 : ";
    for(int i=1;i<=9;i++){ cout<<(i<<1) << " "  ;}
    cout<<"\n";
    cout<<"\n";
    cout<<"@1,3 || @1,6 || @1,9\n";
    for(int i=1;i<=9;i++){ cout<<(i<<1,3) << " "  ;}cout<<" || ";
    for(int i=1;i<=9;i++){ cout<<(i<<1,6) << " "  ;}cout<<" || ";
    for(int i=1;i<=9;i++){ cout<<(i<<1,9) << " "  ;}cout<<"\n";
    cout<<"@3 @ row 3 --> ";
    int x=0;
    int tmpx=0;
    int fx=1;
    int fnl=9;
    int ol=0;
    for(int i=6;i<=300;i+=6){
       // cout<<"i is " << i <<"\n";
        ol=0;
        if(x%2==0 && i!=6){ol=0;
            tmpx+=24;
           // cout<<"making for i " << i <<" tmpx as  " << tmpx <<" \n";
         //   ol=tmpx+i;
          //  cout<<"new number to shift " << ol <<" \n";
        } //12*2
      //  cout<<"\n";
        ol=tmpx+i;
       // cout<<"i " << i << " with " << tmpx << " and ol "<< ol <<" with result ";
        cout<<(tmpx+i<<1) << " "  ;
      //  cout<<"\n";
        fx+=1;
        x+=1;
        if(fx==fnl){break;}
    } cout<<"\n";
    x=0;tmpx=0;fx=1;fnl=9;ol=0;
    cout<<"@6 @ row 3 --> ";
    for(int i=6;i<=300;i+=6){
        if(x%2==0 && i!=6){//ol=0;
            tmpx+=24;
           // cout<<"making for i " << i <<" tmpx as  " << tmpx <<" \n";
           // ol=tmpx+i;
           // cout<<"new number to shift " << ol <<" \n";
        } //12*2
        cout<<(tmpx+i<<2) << " "  ;
        fx+=1;
        x+=1;
        if(fx==fnl){break;}
    } cout<<"\n";
    x=0;tmpx=0;fx=1;fnl=9;ol=0;
    cout<<"@9 @ row 9 --> ";
    for(int i=9;i<=300;i+=9){
       // if(i!=9){tmpx+=9;}
        cout<<(tmpx+i<<1) << " "  ;
        fx+=1;
        x+=1;
        if(fx==fnl){break;}
    } cout<<"\n";
    int mynum;
    cout<<"\n";
    cout<<"printing the System\n";
    print_da_System();
    cout<<"\n";
    cout<<"\n";
    cout<<"enter ur number\n";
    cin>>mynum;
    int y=(mynum<<5); int ys=getSum(y);
    int yy=(mynum<<4);int yys=getSum(yy);
    int z=(mynum<<3);int zs=getSum(z);
    int zz=(mynum<<2);int zzs=getSum(zz);
    int zi=(mynum<<1);int zzi=getSum(zi);
    int l=(24+mynum)<<1;int ls=getSum(l);
    int ll=(24+mynum)<<2;int lls=getSum(ll);
    //int ly=(mynum<<7);int yus=getSum(ly);
    int nin=(mynum<<1);
    //nin=nin+9;
    cout<<"M1 non shifting  " << mynum << " ::= " << getSum(mynum) << " \n";
    cout<<"M6 shifts << 1 | " <<(zi)<< " ::= " << zzi << " \n";
    cout<<"M5 shifts << 2 | " << (zz)<< " ::= " << zzs << " \n";
    cout<<"M4 shifts << 3 | " << (z)<< " ::= " << zs << " \n";
    cout<<"M3 shifts << 4 | " << (yy)<< " ::= " << yys << " \n";
    cout<<"M2 shifts << 5 | " << y << " ::= " << ys << " \n";
    //cout<<"test << 7 | " << (ly) << " : : " << yus <<"\n";
    if(zs>=yys){int lop=zs-yys;cout<<" <-----------------------------------> @M1 " << zs <<" - " << yys << " ::= " << lop << " //::= " << getSum(lop) <<" \n";}
    if(zs<yys){int lp=10*zs;int lop=lp-yys;cout<<" <-----------------------------------> @M1 "<< lp <<" - " << yys << " ::= " << lop << " //::= " << getSum(lop) << " \n";}
    cout<<"----- @3 adding + 24 and shifts << 1 | " <<(l)<< " ::= " << ls << " \n";
    cout<<"----- @6 adding + 24 and shifts << 2 | " << (ll)<< " ::= " << lls << " \n";
    //nine requires a special care
    cout<<"for @9 \n";
    int m=getSum(nin);
    if(m<9){int x=getSum(nin); cout<<"for " << nin << " with sum " << x <<"\n";
    if(x<9){
        int s=0;int s_end=9;
        while(s<=s_end){
            if(x<9){nin+=1;x=getSum(nin);cout<<"setting nin shifts 1 | " << nin << " and getting x sum of " << x <<"\n";}
            if(x==9){break;}
            if(x<9){s+=1;}
            if(s==s_end){break;}
        }
    }
    }
    cout<<"@9 " << nin << " ::= " << getSum(nin) << " \n";
    return 0;
}

