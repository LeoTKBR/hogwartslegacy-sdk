#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcScaleTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float ScaleStart{}; // 0x70
        float ScaleEnd{}; // 0x74
        bool bScaleToPreviousValue{}; // 0x78
        bool bRestoreScaleAtTaskEnd{}; // 0x79
        bool bUseCurve{}; // 0x7A
        uint8 padding_1[0x5]{}; // 0x7B
        UCurveFloat* Curve{}; // 0x80

        // Functions.
    };


}
