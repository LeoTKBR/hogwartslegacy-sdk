#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEnvelopeState.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXASREnvelopeState.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXParameterDriverContext.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXRunningEffect.hpp>

namespace WSDK
{
    class UMaterialSwap;
    class UNiagaraMaterialSwapDriver;

    // Super Size: 0x0
    // Size: 0xAB0 (unaligned: 0xAB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FSkinFXRunningEffectInstance
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xAB0;
        }

        FSkinFXRunningEffectInstance& operator=(const FSkinFXRunningEffectInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXRunningEffect Effect{}; // 0x0
        FSkinFXASREnvelopeState Envelope{}; // 0x20
        uint8 padding_1[0xC]{}; // 0x64
        FSkinFXParameterDriverContext DriverContext{}; // 0x70
        UNiagaraMaterialSwapDriver* NiagaraDriver{}; // 0x8C0
        UMaterialSwap* MaterialSwap{}; // 0x8C8
        FMaterialSwapRules MaterialSwapRules{}; // 0x8D0
        FMaterialSwapParameters HistoryParameters{}; // 0x9B0
        FMaterialSwapParameters CommitBlueprintParameters{}; // 0xA00
        FMaterialSwapParameters StagedBlueprintParameters{}; // 0xA50
        int32 EventBroadcastMask{}; // 0xAA0
        ESkinFXEnvelopeState EnvelopeState{}; // 0xAA4
        bool bEnvelopeStateValid{}; // 0xAA5
        bool bHaveAppliedInitialParameters{}; // 0xAA6
        uint8 padding_2[0x9]{}; // 0xAA7

        // Functions.
    };


}
