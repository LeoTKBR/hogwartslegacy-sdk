#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreaturePerceptionVolumeType.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x280
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreaturePerceptionVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        ECreaturePerceptionVolumeType VolumeType{}; // 0x280
        uint8 padding_1[0x14]{}; // 0x284

        // Functions.
        void OnEndOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePerceptionVolume:OnEndOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBeginOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePerceptionVolume:OnBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
