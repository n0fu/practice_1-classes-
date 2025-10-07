#include <iostream>

class DynamicArray{
private:

    int* dynamicArray;
    int size;

public:
    DynamicArray(int size){
        this->size = size;
        dynamicArray = new int[size];
        for (int i = 0; i < size; i++){
            dynamicArray[i] = 0;
        }
    }
    DynamicArray(const DynamicArray& copy){
        size = copy.size;
        dynamicArray = new int[size];
        for (int i = 0; i < size; i++){
            dynamicArray[i] = copy.dynamicArray[i];
        }
    }
    ~DynamicArray(){
        delete[] dynamicArray;
    }
    void ShowElements(){
        for (int i = 0; i < size; i++){
            std::cout << this->dynamicArray[i] << " ";
        }   
        std::cout << std::endl;
    }
    void Setter(int index, int num){
        if (num >= -100 && num <= 100){
            if (size > index){
                this->dynamicArray[index] = num;
            }
        }
    }
    int Getter(int index){
        if (0 > index || index >= size){
            std::cout << "Index out of bounds! " << std::endl;
            return 0;
        }
        return dynamicArray[index];
    }

    void ArrayPushBack(int value){
        if (value >= -100 && value <= 100){
            int* new_array = new int[size+1];
            for (int i = 0; i < size; i++){
                new_array[i] = dynamicArray[i];
            }
            new_array[size] = value;
            delete[] dynamicArray;
            dynamicArray = new_array;
            size++;
        }   
    }

    void add(DynamicArray& b){
        for (int i = 0; i < std::min(size,b.size); i++){
            this->dynamicArray[i] += b.dynamicArray[i];
        }
    }
    void substract(DynamicArray& b){
        for (int i = 0; i < std::min(size,b.size); i++){
            this->dynamicArray[i] -= b.dynamicArray[i];
        }
    }
};


int main(){
    
}