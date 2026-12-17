#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionVelocity_New : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        bool bSpeedIsGreaterThan{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float SpeedIsGreaterThan{}; // 0x2C
        bool bSpeedIsLessThan{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        float SpeedIsLessThan{}; // 0x34
        bool bZIsGreaterThan{}; // 0x38
        uint8 padding_3[0x3]{}; // 0x39
        float ZIsGreaterThan{}; // 0x3C
        bool bZIsLessThan{}; // 0x40
        uint8 padding_4[0x3]{}; // 0x41
        float ZIsLessThan{}; // 0x44

        // Functions.
    };


}
