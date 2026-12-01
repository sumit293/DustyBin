#include "MemoryAllocator.hpp"
#include <iostream>

int main(){
    MemoryAllocator allocator(1024);

    void* a = allocator.allocate(100);
    void* b = allocator.allocate(200);
    void* c = allocator.allocate(300);

     std::cout << "\nAddresses:\n";

    std::cout << "A: " << a << "\n";
    std::cout << "B: " << b << "\n";
    std::cout << "C: " << c << "\n";
    



    std::cout << "\nMemory status:\n";
    allocator.disply();
    

}