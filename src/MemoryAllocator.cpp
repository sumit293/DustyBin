#include "MemoryAllocator.hpp"
#include <iostream>
#include <cstdlib>
#include <new>

MemoryAllocator::MemoryAllocator(std::size_t size) : capacity(size), ofset(0){
    pool = static_cast<char*>(std::malloc(size));

    if(pool == nullptr) {
        throw std::bad_alloc();
    }
    std::cout << "MemoryAllocator created with capacity: " << capacity << " bytes." << std::endl;
}
void* MemoryAllocator::allocate(std::size_t size){
    if(size == 0 || size > capacity - ofset) {
        throw std::bad_alloc();
    }

    void* ptr = pool + ofset;
    ofset += size;

    std::cout << "Allocated " << size << " bytes. Current offset: " << ofset << std::endl;
    return ptr;
}
void MemoryAllocator::reset() {
    ofset = 0;
    std::cout << "MemoryAllocator reset. Current offset: " << ofset << std::endl;
}
void MemoryAllocator::disply() const{
    std::cout << "MemoryAllocator status: " << std::endl;
    std::cout << "Capacity: " << capacity << " bytes" << std::endl;
    std::cout << "used " << ofset << " bytes" << std::endl;
}
MemoryAllocator::~MemoryAllocator() {
    std::free(pool);

    std::cout << "Memory pool destroyed\n";
}