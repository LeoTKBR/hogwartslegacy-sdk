#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXAudioEventExtra.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXComponentBase.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXFull.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UWorldFXCascadeInstanceParametersBase;
    class UWorldFXNiagaraSystemInitializer;
    class UWorldFXRule;

    // Super Size: 0x240
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UWorldFXPresetComponent : public WSDK::UWorldFXComponentBase
    {
    public:
        // Properties.
        FDataTableRowHandle Preset{}; // 0x238
        UAkAudioEvent* SFXEventOverride{}; // 0x248
        bool bOverrideExtraEnabled{}; // 0x250
        uint8 padding_1[0x7]{}; // 0x251
        FWorldFXAudioEventExtra OverrideExtra{}; // 0x258
        UWorldFXNiagaraSystemInitializer* NiagaraLocalInitializer{}; // 0x280
        UWorldFXCascadeInstanceParametersBase* CascadeLocalInstanceParameters{}; // 0x288
        UWorldFXRule* Rule{}; // 0x290
        FWorldFXFull WorldFX{}; // 0x298
        uint8 bPresetSpawnAttached : 1{}; // 0x3B8 (0x1)
        uint8 bSpawnAttached : 1{}; // 0x3B8 (0x2)
        uint8 bOverride_SpawnAttached : 1{}; // 0x3B8 (0x4)
        uint8 padding_2[0x7]{}; // 0x3B9

        // Functions.
        void SetSpawnAttachedOverride(bool bNewSpawnAttached)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetComponent:SetSpawnAttachedOverride", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewSpawnAttached, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetCascadeParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetComponent:ResetCascadeParameters", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshCascadeParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetComponent:RefreshCascadeParameters", 0)
            UE_CALL_FUNCTION()
        }
        void GetSpawnAttached(bool& bIsSpawnAttached)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetComponent:GetSpawnAttached", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSpawnAttached, bool, 0x0)
        }
        void ClearSpawnAttachedOverride()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetComponent:ClearSpawnAttachedOverride", 0)
            UE_CALL_FUNCTION()
        }
    };


}
