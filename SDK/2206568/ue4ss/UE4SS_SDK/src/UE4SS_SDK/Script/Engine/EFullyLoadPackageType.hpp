#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EFullyLoadPackageType
    {
        FULLYLOAD_Map,
        FULLYLOAD_Game_PreLoadClass,
        FULLYLOAD_Game_PostLoadClass,
        FULLYLOAD_Always,
        FULLYLOAD_Mutator,
    };
}
