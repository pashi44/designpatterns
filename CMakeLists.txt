cmake_minimum_required(VERSION  3.15)
project(designpatterns)


set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


add_subdirectory(Creational)
add_executable(${PROJECT_NAME} "${CMAKE_CURRENT_SOURCE_DIR}/src/main.cpp")


#no-PIE-will risk the address space layout randomization (ASLR) 
#tjhe memory locations are relative from the base address of the frame
set_target_properties(${PROJECT_NAME} PROPERTIES
POSITION_INDEPENDENT_CODE ON
)



if(UNIX AND NOT APPLE)

target_include_directories(${PROJECT_NAME} PRIVATE /usr/include/asio)
target_link_libraries(${PROJECT_NAME} PRIVATE  pthread  crypto)
#just in case you wna t a statically  linked binary and no dynamic linker even though 
#it has no PIE; remeber tis type of linkig fix everythingi nplace and the memory goes up 
# target_link_options(${PROJECT_NAME} PRIVATE   -static)
target_link_libraries(${CMAKE_PROJECT_NAME}  PRIVATE creational)


elseif(APPLE)
target_link_libraries(${CMAKE_PROJECT_NAME}  PRIVATE creational)
endif()


