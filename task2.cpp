#include <iostream>
#include <stdexcept>


class smart_array{
private:
    int* arr;
    int num; 
    int size;
public:
    smart_array(int size) {
        this->size = size;
        arr = new int[size];
        num = 0;
    }
    smart_array(const smart_array& array) {
        size = array.size; 
        arr = new int[size];
        num = array.num;
        for (int i = 0; i < num; i++) {
            arr[i] = array.arr[i];
        }
    }

    smart_array &operator=(const smart_array & array) {
        if (this == &array){
            return *this;
        }
        delete[] arr; 
        size = array.size; 
        arr = new int[size];
        num = array.num;
        for (int i = 0; i < num; i++) {
            arr[i] = array.arr[i];
        }
        return *this;   
    }

    void add_element(int value) {
        if (num == size) {
            throw std::runtime_error("Невозможно добавить элемент: массив заполнен");
        }
        arr[num] = value;
        num++;
    }
    int get_element(int index) {
        if (index < 0 || index >= num){
            throw std::runtime_error("Индекс вне размера массива");
        }
        return arr[index];
    }
    ~smart_array() {
        delete[] arr;
    }
};

int main(){
    smart_array arr(5);
    arr.add_element(1);
    arr.add_element(4);
    arr.add_element(155);

    smart_array new_array(2);
    new_array.add_element(44); 
    new_array.add_element(34);

    arr = new_array;

}
