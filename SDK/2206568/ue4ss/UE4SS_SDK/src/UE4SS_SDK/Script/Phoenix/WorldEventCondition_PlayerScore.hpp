#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventCondition.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventCondition_PlayerScore : public WSDK::UWorldEventCondition
    {
    public:
        // Properties.
        int32 MinPlayerScore{}; // 0x38
        int32 MaxPlayerScore{}; // 0x3C

        // Functions.
    };


}
