#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/EOverlapEffectsHitPoint.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerEffectNiagara.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerEffectNiagaraWorld : public WSDK::UOverlapEffectsHandlerEffectNiagara
    {
    public:
        // Properties.
        EOverlapEffectsHitPoint HitPoint{}; // 0x58
        bool bOnlyOneEffectActiveAtAnyTime{}; // 0x59
        uint8 padding_1[0x6]{}; // 0x5A

        // Functions.
    };


}
