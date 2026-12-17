#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimationStateBase.hpp>
#include <UE4SS_SDK/Script/Engine/EAlphaBlendOption.hpp>
#include <UE4SS_SDK/Script/Engine/ETransitionLogicType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBlendProfile;
    class UCurveFloat;

    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimationTransitionBetweenStates : public WSDK::FAnimationStateBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FAnimationTransitionBetweenStates& operator=(const FAnimationTransitionBetweenStates& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 PreviousState{}; // 0x8
        int32 NextState{}; // 0xC
        float CrossfadeDuration{}; // 0x10
        int32 StartNotify{}; // 0x14
        int32 EndNotify{}; // 0x18
        int32 InterruptNotify{}; // 0x1C
        EAlphaBlendOption BlendMode{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        UCurveFloat* CustomCurve{}; // 0x28
        UBlendProfile* BlendProfile{}; // 0x30
        TEnumAsByte<ETransitionLogicType::Type> LogicType{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39

        // Functions.
    };


}
