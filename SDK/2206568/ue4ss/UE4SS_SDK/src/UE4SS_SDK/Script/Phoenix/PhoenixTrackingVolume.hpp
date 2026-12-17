#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETrackingVolumeType.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UShapeComponent;

    // Super Size: 0x248
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API APhoenixTrackingVolume : public WSDK::AActor
    {
    public:
        // Properties.
        UShapeComponent* CollisionComponent{}; // 0x248
        FString VolumeData{}; // 0x250
        TSet<AActor*> EnteredList{}; // 0x260
        ETrackingVolumeType VolumeType{}; // 0x2B0
        uint8 padding_1[0x3]{}; // 0x2B1
        float VolumeSearchRadius{}; // 0x2B4

        // Functions.
        void OnEndOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixTrackingVolume:OnEndOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBeginOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixTrackingVolume:OnBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
