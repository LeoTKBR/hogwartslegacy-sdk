#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAssetBase.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkAssetPlatformData;
    class UAkAudioBank;

    // Super Size: 0x50
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkAudioEvent : public WSDK::UAkAssetBase
    {
    public:
        // Properties.
        TMap<FString, UAkAssetPlatformData*> LocalizedPlatformAssetDataMap{}; // 0x50
        UAkAudioBank* RequiredBank{}; // 0xA0
        uint8 padding_1[0x8]{}; // 0xA8
        UAkAssetPlatformData* CurrentLocalizedPlatformData{}; // 0xB0
        float MaxAttenuationRadius{}; // 0xB8
        bool IsInfinite{}; // 0xBC
        uint8 padding_2[0x3]{}; // 0xBD
        float MinimumDuration{}; // 0xC0
        float MaximumDuration{}; // 0xC4
        uint8 padding_3[0x8]{}; // 0xC8

        // Functions.
        float GetMinimumDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkAudioEvent:GetMinimumDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaximumDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkAudioEvent:GetMaximumDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxAttenuationRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkAudioEvent:GetMaxAttenuationRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetIsInfinite()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkAudioEvent:GetIsInfinite", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
