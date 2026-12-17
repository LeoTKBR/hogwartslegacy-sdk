#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/ETimeDilationTarget.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTimeDilationTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<ETimeDilationTarget::Type> TimeDilationTarget{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        UCurveFloat* TimeDilationCurve{}; // 0x78
        float TimeDilation{}; // 0x80
        float EaseInDuration{}; // 0x84
        bool bCounterWorld{}; // 0x88
        bool bEndTaskOnReactionDone{}; // 0x89
        bool bTestAgainstWorldTime{}; // 0x8A
        uint8 padding_2[0x5]{}; // 0x8B

        // Functions.
    };


}
