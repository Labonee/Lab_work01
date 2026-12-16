#include<iostream>
#include<string>
using namespace std;

class BookCollection{
    private:
    int BookIds[10];
    int dummy=-1;
    public:
    BookCollection(){
        for(int i=0;i<10;i++){
            BookIds[i]=0;
        }
    }
    int& operator[](int index){
        if(index<0||index>=10){
            cout<<"Invalid index:"<<index<<"(must be 0 to 9)"<<endl;
         return dummy;
        } 
         return BookIds[index];
    }
};
int main(){
    BookCollection books;
   books[0]=101;
   books[2]=202;
   books[4]=302;
   books[2]=250;

   for(int i=0;i<10;i++){
    cout<<"index "<<i<<":"<<books[i]<<endl;
   }
   return 0;

}
