#include <iostream>
#include <string>

using namespace std;

//1
void user(string name){
    cout<<"Привет "<<name<<endl;
}

//2
void showAge(int age){
    cout<<"Ваш возраст: "<<age<<endl;
}

//3
int cube(int x){
    return x * x * x;
}

//4
int maxOfTwo(int a, int b){
    if(a > b){
        return a;
    }
    else{
        return b;
    }
}


//5
int minOfTwo(int a, int b){
    if(a < b){
        return a;
    }
    else{
        return b;
    }
}


//6
bool isPositive(int x){
    if(x >= 0){
        return true;
    }
    else{
        return false;
    }
}

//7
bool isDivisibleByFive(int x){
    return x % 5 == 0;
}

//8
int RectangleArea(int a, int b){
    return a * b;
}

//9
int rectanglePerimetr(int a, int b){
    return 2 * (a + b);
}

//10


int main(){
    //1
    user("Амиро");
    //2
    showAge(16);
    //3
    cout << "Куб: " << cube(11) << endl;
    //4
    cube(11);
    //5
    cout << "Максимум: " << maxOfTwo(3, 4) << endl;
    //6
    cout << "Минимум: " << minOfTwo(6, 7) << endl;
    //7
    if(isDivisibleByFive(15)){
        cout << "Делится на 5" << endl;
    }
    else{
        cout << "Не делится на 5" << endl;
    }
    //8
    cout << "Площадь: " << RectangleArea(13, 2) << endl;
    //9
    cout << "Периметр: " << rectanglePerimetr(8, 23) << endl;

return 0;
}