#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/FXUtil/EOverlapEffectsAttachment.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerEffect.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerEffectDebugBox : public WSDK::UOverlapEffectsHandlerEffect
    {
    public:
        // Properties.
        EOverlapEffectsAttachment Attachment{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FColor BoxColor{}; // 0x2C
        float BoxThickness{}; // 0x30
        float DurationSeconds{}; // 0x34
        bool bEnabled{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39

        // Functions.
    };


}
