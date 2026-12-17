#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/ERootMotionModifierOrder.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class AActor;
    class URootMotionModifierProperties;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifier : public RC::Unreal::UObject
    {
    public:
        // Properties.
        URootMotionModifierProperties* RootMotionModifierProperties{}; // 0x28
        AActor* Instigator{}; // 0x30
        ERootMotionModifierOrder RootMotionModifierOrder{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float Duration{}; // 0x3C
        uint8 padding_2[0x10]{}; // 0x40

        // Functions.
    };


}
