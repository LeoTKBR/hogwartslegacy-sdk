#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UWorldFXPresetComponent;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API AWorldFXPresetActor : public WSDK::AActor
    {
    public:
        // Properties.
        UWorldFXPresetComponent* FXComponent{}; // 0x248

        // Functions.
        void SetSpawnAttachedOverride(bool bNewSpawnAttached)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetActor:SetSpawnAttachedOverride", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewSpawnAttached, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetCascadeParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetActor:ResetCascadeParameters", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshCascadeParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetActor:RefreshCascadeParameters", 0)
            UE_CALL_FUNCTION()
        }
        void GetSpawnAttached(bool& bIsSpawnAttached)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetActor:GetSpawnAttached", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSpawnAttached, bool, 0x0)
        }
        void ForceRefreshPreview()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetActor:ForceRefreshPreview", 0)
            UE_CALL_FUNCTION()
        }
        void ClearSpawnAttachedOverride(bool bNewSpawnAttached)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetActor:ClearSpawnAttachedOverride", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewSpawnAttached, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
