#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountFlyingGait.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountFlyingSpeedLimit.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountGroundSpeedLimit.hpp>
#include <UE4SS_SDK/Script/Phoenix/MountZoneVolumeBase.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;

    // Super Size: 0x3B8
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API AMountSpeedLimitVolume : public WSDK::AMountZoneVolumeBase
    {
    public:
        // Properties.
        bool bEnforceGroundGait{}; // 0x3B8
        EMountGroundSpeedLimit GroundGaitLimit{}; // 0x3B9
        ECreatureMovementSpeed EnforcedGroundGait{}; // 0x3BA
        bool bEnforceFlyingGait{}; // 0x3BB
        EMountFlyingSpeedLimit FlyingGaitLimit{}; // 0x3BC
        EMountFlyingGait EnforcedFlyingGait{}; // 0x3BD
        uint8 padding_1[0x2]{}; // 0x3BE

        // Functions.
        void OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountSpeedLimitVolume:OnOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountSpeedLimitVolume:OnOverlapBegin", 168)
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
