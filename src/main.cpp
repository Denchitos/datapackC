#include "main.h"
#include "system.h"
int main(int argc,char** argv)
{   
    ArgumentParser arg_parser(argc,argv);

    auto args = arg_parser.parse();

    if ( !args )
    {
        std::cerr<<args.error()<<"\n";
        return BAD_ARGS;
    }
    auto settings = *args;

    Program program(std::move(settings));
    return program.main();
}   