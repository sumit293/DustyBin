#include "MemoryAllocator.hpp"

#include <iostream>
#include <cstdlib>
#include <new>
#include <limits>

MemoryAllocator::MemoryAllocator(std::size_t size)
    : capacity(size),
      ofset(0),
      head(nullptr),
      tail(nullptr) {

    pool = static_cast<char*>(std::malloc(size));

    if (pool == nullptr) {
        throw std::bad_alloc();
    }

    std::cout << "Memory pool created: "
              << capacity << " bytes\n";
}

MemoryAllocator::~MemoryAllocator() {
    std::free(pool);

   

    std::cout << "Memory pool destroyed\n";
}

// Align a block size to the system's maximum alignment requirement.
std::size_t MemoryAllocator::alignSize(
    std::size_t size) const {

    constexpr std::size_t alignment =
        alignof(std::max_align_t);

    if (size > std::numeric_limits<std::size_t>::max()
               - (alignment - 1)) {
        throw std::bad_alloc();
    }

    return ((size + alignment - 1)
            / alignment) * alignment;
}