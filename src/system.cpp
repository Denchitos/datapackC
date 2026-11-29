#include"system.h"
namespace fs = std::filesystem;

#ifdef _WIN32
#include"windows.h"
#endif

namespace System
{
    namespace{
        bool got_file = false;
        fs::path exe_path;
    }
#ifdef _WIN32
    const std::filesystem::path& getExecutablePath()
    {
        if ( !got_file ){
            wchar_t BUFFER[_MAX_PATH];
            GetModuleFileNameW(nullptr,BUFFER,_MAX_PATH);
            exe_path = BUFFER;
            exe_path = exe_path.parent_path();
            got_file = true;
        }
        return exe_path;
    }
#else
    #error "BUILDING IS ONLY ON WINDOWS"
#endif
}