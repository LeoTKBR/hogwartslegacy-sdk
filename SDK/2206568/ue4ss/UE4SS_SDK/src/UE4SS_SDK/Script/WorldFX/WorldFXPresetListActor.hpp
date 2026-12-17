#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UWorldFXPresetComponent;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API AWorldFXPresetListActor : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<UWorldFXPresetComponent*> Presets{}; // 0x248

        // Functions.
        void SetSpawnAttachedOverride(bool bNewSpawnAttached)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetListActor:SetSpawnAttachedOverride", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewSpawnAttached, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetCascadeParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetListActor:ResetCascadeParameters", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshCascadeParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetListActor:RefreshCascadeParameters", 0)
            UE_CALL_FUNCTION()
        }
        void GetSpawnAttached(bool& bIsSpawnAttached)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetListActor:GetSpawnAttached", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSpawnAttached, bool, 0x0)
        }
        void ForceRefreshPreviews()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetListActor:ForceRefreshPreviews", 0)
            UE_CALL_FUNCTION()
        }
        void ClearSpawnAttachedOverride()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXPresetListActor:ClearSpawnAttachedOverride", 0)
            UE_CALL_FUNCTION()
        }
    };


}
