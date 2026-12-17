#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/EOverlapEffectsAttachment.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerEffect.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerEffectSkinFX : public WSDK::UOverlapEffectsHandlerEffect
    {
    public:
        // Properties.
        TSubclassOf<ASkinFXDefinition> SkinFX{}; // 0x28
        EOverlapEffectsAttachment Attachment{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
