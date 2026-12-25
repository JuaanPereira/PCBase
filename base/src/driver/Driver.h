#pragma once
#include <windows.h>
#include <iostream>


namespace Driver {
    inline DWORD ProcessID = 0;
    inline uintptr_t ModuleBase = 0;

    // Template for Reading Memory
    template <typename T>
    inline T Read(uintptr_t address) {
        T buffer;
        
        memset(&buffer, 0, sizeof(T));
            
        return buffer;
    }

    template <typename T>
    inline void Write(uintptr_t address, T value) {
    }

    inline uintptr_t GetModuleBase(const char* moduleName) {
        return 0;
    }

    // Initialize communication
    inline bool Init() {
        std::cout << "[Driver] Initialized. Implement your IOCTL communication!" << std::endl;
        return true;
    }
}
