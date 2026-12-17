#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorLookAtBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UCameraStackBehaviorAnimationBase;
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x290
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorRetargetAnimation : public WSDK::UCameraStackBehaviorLookAtBase
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* SecondaryTarget{}; // 0x290
        FVector2D FramingScreenAreaExtent{}; // 0x298
        bool bDrawDebug{}; // 0x2A0
        uint8 padding_1[0x7]{}; // 0x2A1
        UCameraStackBehaviorAnimationBase* AnimBehavior{}; // 0x2A8
        uint8 padding_2[0x50]{}; // 0x2B0

        // Functions.
    };


}
