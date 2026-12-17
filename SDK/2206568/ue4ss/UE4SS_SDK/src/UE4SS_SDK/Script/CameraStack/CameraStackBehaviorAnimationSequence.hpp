#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorAnimationBase.hpp>

namespace WSDK
{
    class UAnimSequenceBase;

    // Super Size: 0x610
    // Size: 0x620 (unaligned: 0x620, alignment: 0x10)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAnimationSequence : public WSDK::UCameraStackBehaviorAnimationBase
    {
    public:
        // Properties.
        UAnimSequenceBase* SequenceToPlay{}; // 0x610
        uint8 padding_1[0x8]{}; // 0x618

        // Functions.
    };


}
