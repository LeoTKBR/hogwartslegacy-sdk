#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class ADungeonWaterVolume;
    class ARiverVolume;
    class AWaterIgnoreVolume;
    class AWaterVolume;
    class UBoxComponent;
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AWaterIgnoreVolume : public WSDK::AActor
    {
    public:
        // Properties.
        UBoxComponent* IgnoreOverlap{}; // 0x248
        TArray<AActor*> WaterIgnoreActors{}; // 0x250
        TArray<AActor*> OverlapIgnores{}; // 0x260
        TArray<AWaterIgnoreVolume*> OtherIgnoreVolumes{}; // 0x270
        TArray<AWaterVolume*> OverlappingWaterVolumes{}; // 0x280
        TArray<ARiverVolume*> OverlappingRiverVolumes{}; // 0x290
        TArray<ADungeonWaterVolume*> OverlappingDungeonWaterVolumes{}; // 0x2A0
        uint8 padding_1[0x8]{}; // 0x2B0

        // Functions.
        void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterIgnoreVolume:OnOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterIgnoreVolume:OnOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
    };


}
