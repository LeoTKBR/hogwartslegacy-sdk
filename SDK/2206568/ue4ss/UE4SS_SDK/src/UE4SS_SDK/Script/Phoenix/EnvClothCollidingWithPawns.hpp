#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BoxComponent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;

    // Super Size: 0x4B0
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UEnvClothCollidingWithPawns : public WSDK::UBoxComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x4A8

        // Functions.
        void OnEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnvClothCollidingWithPawns:OnEndOverlap", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& OverlapInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnvClothCollidingWithPawns:OnBeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OverlapInfo, FHitResult, 0x20)
        }
    };


}
