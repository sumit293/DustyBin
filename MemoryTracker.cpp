#include <iostream>
#include <cstdlib>

size_t totalAllocated = 0;

void* gcMalloc(size_t size){
    void* ptr = malloc(size);

    if(ptr == nullptr)
return nullptr;

totalAllocated +=size;
std::cout <<"Allocated:" <<size << "bytes\n";

return ptr;
}
void gcFree(void* ptr, size_t size){
    if(ptr == nullptr)
        return;

    
    free(ptr);

    totalAllocated -= size;
    std::cout<<"freed : "<<size<<"bytes\n";

}
int main(){
    void* a = gcMalloc(100);
    void* b = gcMalloc(200);

    std::cout << "memory in use : " << totalAllocated << "bytes\n";

  std::cout << "Memory in use: "<< totalAllocated << " bytes\n";

    gcFree(a, 100);

    std::cout << "Memory in use: "<< totalAllocated << " bytes\n";

    gcFree(b, 200);

    std::cout << "Memory in use: "<< totalAllocated << " bytes\n";


    return 0;


    

}
