#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBallisticBounceBackTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float Speed{}; // 0x70
        float Gravity{}; // 0x74
        bool ChooseRandomDirection{}; // 0x78
        uint8 padding_1[0x3]{}; // 0x79
        float MaxAngle{}; // 0x7C

        // Functions.
    };


}
