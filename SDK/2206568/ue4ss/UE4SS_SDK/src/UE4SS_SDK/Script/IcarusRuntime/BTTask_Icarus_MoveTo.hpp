#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Mercuna/BTTask_Mercuna_MoveTo.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Icarus_MoveTo : public WSDK::UBTTask_Mercuna_MoveTo
    {
    public:
        // Properties.
        bool bUsePathfinding{}; // 0xA8
        bool bUseDynamicAvoidance{}; // 0xA9
        bool bUseTurnSmoothing{}; // 0xAA
        uint8 padding_1[0x5]{}; // 0xAB

        // Functions.
    };


}
