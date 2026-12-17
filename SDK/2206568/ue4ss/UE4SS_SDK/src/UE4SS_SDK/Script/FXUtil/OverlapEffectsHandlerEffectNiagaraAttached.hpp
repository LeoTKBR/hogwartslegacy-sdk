#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/FXUtil/EOverlapEffectsAttachment.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerEffectNiagara.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerEffectNiagaraAttached : public WSDK::UOverlapEffectsHandlerEffectNiagara
    {
    public:
        // Properties.
        EOverlapEffectsAttachment Attachment{}; // 0x58
        uint8 padding_1[0x3]{}; // 0x59
        FName AttachPointName{}; // 0x5C
        FVector AttachLocation{}; // 0x64
        FRotator AttachRotation{}; // 0x70
        bool bOnlyOneEffectActiveAtAnyTime{}; // 0x7C
        uint8 padding_2[0x3]{}; // 0x7D

        // Functions.
    };


}
