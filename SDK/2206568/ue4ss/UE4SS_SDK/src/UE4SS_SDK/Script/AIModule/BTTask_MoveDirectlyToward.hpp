#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_MoveTo.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_MoveDirectlyToward : public WSDK::UBTTask_MoveTo
    {
    public:
        // Properties.
        uint8 bDisablePathUpdateOnGoalLocationChange : 1{}; // 0xB0 (0x1)
        uint8 bProjectVectorGoalToNavigation : 1{}; // 0xB0 (0x2)
        uint8 bUpdatedDeprecatedProperties : 1{}; // 0xB0 (0x4)
        uint8 padding_1[0x7]{}; // 0xB1

        // Functions.
    };


}
