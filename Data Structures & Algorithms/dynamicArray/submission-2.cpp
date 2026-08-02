class DynamicArray {
public:
    int* arr;
    int size;         
    int capacity;     

    DynamicArray(int capacity) :size(0),capacity(capacity) {
    arr = new int[capacity]; 
    }

      ~DynamicArray() {
        delete[] arr;
    }

    int get(int i) {
        if (i >= 0 && i < size)
            return arr[i];
        std::cerr << "Error i was not valid" << std::endl;
        return -1;
    }

    void set(int i, int n) {
        if(i >= 0 && i < size)
            arr[i] = n;
    }

    void pushback(int n) {
        if(size == capacity)
        {
            resize(capacity * 2);
        }
        arr[size] = n;
        size++;
    }

    int popback() {
         if (size == 0) {
            throw std::underflow_error("Cannot pop from an empty vector.");
        }

        int popped_value = arr[size - 1];
        size--;

        // netcode istemiyormuş saçmalık
        //if (size > 0 && size <= capacity / 4) {
        //    resize(capacity / 2);
        //}
        return popped_value;
    }

    void resize(int capacity) {
        int* new_arr = new int[capacity];
        for(int i = 0; i< size;i++)
        {
            new_arr[i] = arr[i];
        }
        delete[] arr;
        arr = new_arr;
        this->capacity = capacity;
    }

    int getSize() {
        return size;
    }

    int getCapacity() {
        return capacity;
    }   
};
