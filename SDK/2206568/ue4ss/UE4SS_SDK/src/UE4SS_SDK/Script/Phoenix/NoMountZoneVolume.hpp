#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENoMountZoneError.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENoMountZoneVersion.hpp>
#include <UE4SS_SDK/Script/Phoenix/MountZoneVolumeBase.hpp>

namespace WSDK
{
    class AActor;
    class UModel;
    class UPrimitiveComponent;
    class UStaticMeshComponent;

    // Super Size: 0x3B8
    // Size: 0x400 (unaligned: 0x400, alignment: 0x8)
    class RC_UE4SS_SDK_API ANoMountZoneVolume : public WSDK::AMountZoneVolumeBase
    {
    public:
        // Properties.
        UStaticMeshComponent* ShieldMesh{}; // 0x3B8
        ENoMountZoneError NoMountZoneError{}; // 0x3C0
        bool bGenerateShieldMesh{}; // 0x3C1
        bool bAlternateStencilValues{}; // 0x3C2
        ENoMountZoneVersion Version{}; // 0x3C3
        uint8 padding_1[0x34]{}; // 0x3C4
        UModel* ConversionTempModel{}; // 0x3F8

        // Functions.
        void OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NoMountZoneVolume:OnOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NoMountZoneVolume:OnOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
    };


}
