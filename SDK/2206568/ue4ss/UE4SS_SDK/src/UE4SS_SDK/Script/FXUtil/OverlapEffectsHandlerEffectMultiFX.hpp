#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/FXUtil/EOverlapEffectsAttachment.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerEffect.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMultiFX2Asset;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerEffectMultiFX : public WSDK::UOverlapEffectsHandlerEffect
    {
    public:
        // Properties.
        UMultiFX2Asset* FXAsset{}; // 0x28
        EOverlapEffectsAttachment Attachment{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FName AttachPointName{}; // 0x34
        FVector AttachLocation{}; // 0x3C
        FRotator AttachRotation{}; // 0x48
        bool bOnlyOneEffectAtATime{}; // 0x54
        uint8 padding_2[0x3]{}; // 0x55
        FMultiFX2Handle FXHandle{}; // 0x58

        // Functions.
    };


}
