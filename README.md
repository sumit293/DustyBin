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

day 2 
I found out  that my allocator also has several problems 
the more the problems more new things coming  up 
the most common problem is with my allocator is i cannot free a indivial block coz we  forgot to store owr metadata that mean i  need to  wrerite the whole code base  for it myy gott 
and so thats the reason we canot identify garbage collection yet 

Memory alignment is the requirement that an object must be stored at an address that is a multiple of its required alignment.
and why  we need memory alloghment coz we make the blok but when we give men=mory to two consiqative objects theres  a bog chances to have padding in betwwen then and what happen it ill be a hardware waste to cannot use such costly peice of shit semi cunductor  

so we neet to calulte the space and data we need positioning after some reaserch i found that we can  done it with by 
alignedSize = (size + alignment - 1) / alignment * alignment;
creep ass formula 

and luckyly   C++ provides an operator called alignof() that tells us the alignment requirement of a type.
and for DustyBin  i am using 
constexpr std::size_t ALIGNMENT = alignof(std::max_align_t);

every time i write std it reminds me of secssual tranmission deases   goofy goofy 
 and about my expression 
 This will allow our allocator to support ordinary types with fundamental alignment requirements. Overaligned types will require additional support later.

 and i found iut that to store the meta data of a veriable we can use block header it is structure that store the size , isfree, next    woooooow finaly found out 

 