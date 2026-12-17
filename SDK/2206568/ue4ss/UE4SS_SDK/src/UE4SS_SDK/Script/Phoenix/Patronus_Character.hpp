#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/Able_Character.hpp>

namespace WSDK
{
    class UAnimationComponent;

    // Super Size: 0x540
    // Size: 0x550 (unaligned: 0x550, alignment: 0x10)
    class RC_UE4SS_SDK_API APatronus_Character : public WSDK::AAble_Character
    {
    public:
        // Properties.
        UAnimationComponent* AnimationComponent{}; // 0x538
        float RootMotionTranslationScale{}; // 0x540
        uint8 padding_1[0xC]{}; // 0x544

        // Functions.
    };


}
