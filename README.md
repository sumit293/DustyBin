badBim badabom 
Procedural understanding so i wont forgot my things 
 the idea of dustyBIn is RRR reduce reuse  recycle  
 probably not recycle but sure to  RR 
 and what the whole motive is to Create a infnite VM i wish it sh0uld be  possible soo i can play games withoudt needing much vRAM 


at first i want  to understand that how should   i track  my memory before deloalocation 

in memory tracker the ptr pointer itself in stack and  the actual memory  is created  in malloc and about malloc i understand that the  
memory is allocated randomly givinen upon the pointer refrence  (we will talk about this after the exutution of tracker)
the    totalAllocation is the main Hero simple and sweet work   
Sumit@RichieRich UCRT64 /d/c-palus-palus/GarbageCoolector
$ g++ -std=c++17 -Wall -Wextra MemoryTracker.cpp -o PotatoGC.exe && ./PotatoGC.exe
Allocated:100bytes
Allocated:200bytes
memory in use : 300bytes
Memory in use: 300 bytes
freed : 100bytes
Memory in use: 200 bytes
freed : 200bytes
Memory in use: 0 bytes

my DustyBin  is workig 
and fun part is that DustyBin is a C++ library that manages specially allocated objects and automatically removes unreachable ones. 
and that was a very simple defination of garbage collector 

and a important there is a spacke between stack and  heap   my ancistors called it  virtual address space 
ohh  the sus part by  using something like placement objenct or somethong we  can create a object in  runtime in  pre allocate memory how is that even posible coz system calls are the things there can be resouce leak 

another problem in if that placement object thing is real then there should me mmory pool    
the imagin  if we had a memry pool of  20  20 bytes block  and we  want to allocated 40  or we  looking  for 40 bytes something like 
void* memory = malloc(sizeOf(40));
we cant get cox malloc stores in  heap and heap non continuos it is disposssiblee    and that called as external fragmentation wow  horny name 

again let see how to allocate memoey for  now 

fak i just found the solution that if i want to randomly alocate or delocate the memory not getting cought by external fragmetation
what if i make my own memory alocator like writing your own malloc so we allready aloocate memory and when  owr malloc function is called we offer a part of it 
