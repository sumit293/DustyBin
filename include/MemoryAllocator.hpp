#ifndef MEMORY_ALLOCATOR_HPP
#define MEMORY_ALLOCATOR_HPP

#include <cstddef>
class MemoryAllocator {
private:
 char* pool;
 std::size_t capacity;
 std::size_t ofset;

 public:
 explicit MemoryAllocator(std::size_t size);
 ~MemoryAllocator();

 MemoryAllocator(const MemoryAllocator&) = delete; // safty purpose RAII

 MemoryAllocator& operator =(const MemoryAllocator&) = delete;
 void* allocate(std::size_t size);
 void reset();

 void disply() const;


};

#endif // MEMORY_ALLOCATOR_HPP