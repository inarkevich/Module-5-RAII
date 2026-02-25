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
~smart_array(){
    delete[] arr;
}
};

int main(){
    try {
	    smart_array arr(5);
	    arr.add_element(1);
	    arr.add_element(4);
	    arr.add_element(155);
	    arr.add_element(14);
	    arr.add_element(15);
	    std::cout << arr.get_element(1) << std::endl;
    }
    catch (const std::exception& ex) {
	    std::cout << ex.what() << std::endl;    
    }

}
