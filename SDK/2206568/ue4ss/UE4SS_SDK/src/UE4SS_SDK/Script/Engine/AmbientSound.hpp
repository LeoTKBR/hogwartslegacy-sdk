#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UAudioComponent;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API AAmbientSound : public WSDK::AActor
    {
    public:
        // Properties.
        UAudioComponent* AudioComponent{}; // 0x248

        // Functions.
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AmbientSound:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void Play(float StartTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AmbientSound:Play", 4)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FadeOut(float FadeOutDuration, float FadeVolumeLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AmbientSound:FadeOut", 8)
            UE_COPY_PROPERTY_CUSTOM(FadeOutDuration, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeVolumeLevel, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void FadeIn(float FadeInDuration, float FadeVolumeLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AmbientSound:FadeIn", 8)
            UE_COPY_PROPERTY_CUSTOM(FadeInDuration, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeVolumeLevel, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void AdjustVolume(float AdjustVolumeDuration, float AdjustVolumeLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AmbientSound:AdjustVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(AdjustVolumeDuration, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AdjustVolumeLevel, float, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
