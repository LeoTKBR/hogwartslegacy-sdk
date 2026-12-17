#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Spawn.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_SpawnLocationMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FNPC_SpawnLocationMap& operator=(const FNPC_SpawnLocationMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Location{}; // 0x0
        ENPC_Spawn Type{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
