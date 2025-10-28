#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class HeapManager {
private:
    static const size_t HEAP_SIZE = 1024 ; // 1 MB
    char heap[HEAP_SIZE]; // simulated heap

    static const int MAX_BLOCKS = 1000;
    size_t starts[MAX_BLOCKS];
    size_t sizes[MAX_BLOCKS];
    string types[MAX_BLOCKS];
    bool flag[MAX_BLOCKS];
    int Count;

    size_t used_memory;

    size_t getTypeSize(const string& type) ;

public:
    // Constructors & Destructor
    HeapManager();
    ~HeapManager();

    // allocation
    void* new_mem(size_t count, const string& type);

    // deallocation
    bool delete_mem(void* ptr);

    // Utility
    void show_status() const;

    bool is_valid_ptr(void* ptr) ;

    // Memory access
    char& operator[](size_t index);
    char* heap_start() 
    {
        return heap; 
    }

    friend ostream& operator<<(ostream& os, const HeapManager& hm);
};
