#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXAudioEvent.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXAudioTracker.hpp>

namespace WSDK
{
    class UWorldFXRule;

    // Super Size: 0x220
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UWorldFXAudioComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UWorldFXRule* Rule{}; // 0x218
        FWorldFXAudioEvent SFX{}; // 0x220
        FWorldFXAudioTracker Tracker{}; // 0x280
        bool bSpawnAttached{}; // 0x290
        uint8 padding_1[0xF]{}; // 0x291

        // Functions.
        void SetSpawnAttached(bool bNewSpawnAttached)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXAudioComponent:SetSpawnAttached", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewSpawnAttached, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetSpawnAttached(bool& bIsSpawnAttached)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXAudioComponent:GetSpawnAttached", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSpawnAttached, bool, 0x0)
        }
        void ForceRefreshPreview()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXAudioComponent:ForceRefreshPreview", 0)
            UE_CALL_FUNCTION()
        }
    };


}
