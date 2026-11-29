#include "main.h"
#include "system.h"
int main(int argc,char** argv)
{   
    Program program;
    std::cout<<System::getExecutablePath()<<"\n";
    return program.main(argc,argv);
}   