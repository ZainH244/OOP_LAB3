#include<iostream>
using namespace std;
class student{
    private:
    int score[5];
    public:
    void input(int arr[]){
        for(int i=0;i<5;i++){
            score[i]=arr[i];
        }
    }
    int sum(){
        int s=0;
        for(int i=0;i<5;i++){
            s+=score[i];
        }
        return(s);
    }

};
int main(){
    int c;
    student sharjeelahmadbhuttosharif;
    student ayaan;
    student jawwad;
    student ali;
    int s1[5]={10,20,30,40,50};
    int s2[5]={40,20,30,40,50};
    int s3[5]={30,20,30,40,50};
    int s4[5]={6,20,30,40,50};
    int sum[4];
    sharjeelahmadbhuttosharif.input(s1);
    cout<<"total marks of sharjeel ahmed bhutto sharif : "<<sharjeelahmadbhuttosharif.sum()<<endl;
    sum[0]=sharjeelahmadbhuttosharif.sum();
    ayaan.input(s2);
    sum[1]=ayaan.sum();
    cout<<"total marks of Ayaan : "<<ayaan.sum()<<endl;
    jawwad.input(s3);
    sum[2]=jawwad.sum();
    cout<<"total marks of jawwad : "<<jawwad.sum()<<endl;
    ali.input(s4);
    sum[3]=ali.sum();
    cout<<"total marks of ali : "<<ali.sum()<<endl;
    for(int i=0;i<4;i++){
        if(sum[3]<sum[i]){
            c++;
        }
    }
    cout<<c<<" students have more marks then ali ";

}