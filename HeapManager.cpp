#include "HeapManager.h"

size_t HeapManager::getTypeSize(const string& type)  
{
    if (type == "int") 
        return sizeof(int);
    if (type == "float") 
        return sizeof(float);
    if (type == "char") 
        return sizeof(char);
    if (type == "double")
        return sizeof(double);
    if (type == "string") 
        return 32; 
    return 1; 
}



HeapManager::HeapManager() 
{
    Count = 0;
    used_memory = 0;
}



HeapManager::~HeapManager()
{
    
}

void* HeapManager::new_mem(size_t count, const string& type) 
{
    size_t need = count * getTypeSize(type);

    if (used_memory + need > HEAP_SIZE) 
    {
        cout << "Allocation failed: Not enough memory!\n";
        return nullptr;
    }

    size_t startIndex = used_memory;


    cout << "Start[count] :   " << starts[count] << "\nsizes[count] :  " << sizes[count];

    starts[Count] = startIndex;
    sizes[Count] = need;
    types[Count] = type;
    flag[Count] = true;
    Count++;

    used_memory += need;

    cout << "Allocated " << need << " bytes for " << type
        << " at index " << startIndex << endl;

    return (void*)(heap + startIndex);
}





bool HeapManager::delete_mem(void* ptr)
{
    if (!ptr)
    return false;

    size_t index = (char*)ptr - heap;
    for (int i = 0; i < Count; i++)
    {
        if (starts[i] == index && flag[i]) 
        {
            flag[i] = false;
            used_memory -= sizes[i];
            cout << "DeAllocated block of type " << types[i]
                << " of size " << sizes[i] << " bytes\n";
                return true;
        }
    }
    cout << "Deallocation failed: Invalid pointer\n";
    return false;
}




void HeapManager::show_status() const 
{
    cout << "=== Heap Status ===\n";
    cout << "Total Heap Size: " << HEAP_SIZE << " bytes\n";
    cout << "Used Memory: " << used_memory << " bytes\n";
    cout << "Free Memory: " << HEAP_SIZE - used_memory << " bytes\n";
    cout << "Blocks:\n";
    for (int i = 0; i < Count; i++) 
    {
        cout << "  [" << (flag[i] ? " Alloc " : "Free ")
            << "] " << types[i]
            << ", size=" << sizes[i]
                << ", start=" << starts[i] << "\n";
    }
}






bool HeapManager::is_valid_ptr(void* ptr) 
{
    size_t index = (char*)ptr - (char*)heap;
    for (int i = 0; i < Count; i++) 
    {
        if (starts[i] == index && flag[i])
            return true;
    }
    return false;
}



char& HeapManager::operator[](size_t index) 
{
    if (index >= HEAP_SIZE)
    {
        throw "Illegal memory access!";
    }
    return heap[index];
}



ostream& operator<<(ostream& os, const HeapManager& hm) 

{
    os << "=== Heap Map ===\n";
    for (int i = 0; i < hm.Count; i++) 
    {
        os << (hm.flag[i] ? " Alloc " : " Free ")
            << " " << hm.types[i]
            << " start=" << hm.starts[i]
                << " size=" << hm.sizes[i] << "\n";
    }
    return os;
}
