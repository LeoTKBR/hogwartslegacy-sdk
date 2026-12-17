#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NavigationSystemConfig.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavigationSystemModuleConfig : public WSDK::UNavigationSystemConfig
    {
    public:
        // Properties.
        uint8 bStrictlyStatic : 1{}; // 0x50 (0x1)
        uint8 bCreateOnClient : 1{}; // 0x50 (0x2)
        uint8 bAutoSpawnMissingNavData : 1{}; // 0x50 (0x4)
        uint8 bSpawnNavDataInNavBoundsLevel : 1{}; // 0x50 (0x8)
        uint8 padding_1[0x7]{}; // 0x51

        // Functions.
    };


}
