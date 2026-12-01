#ifndef BLOCK_HEADER_HPP
#define BLOCK_HEADER_HPP

#include <cstddef>

struct alignas(std::max_align_t)BlockHeader{
    std::size_t size;
    bool isFree;
    BlockHeader* next;
}

#endif // BLOCK_HEADER_HPP