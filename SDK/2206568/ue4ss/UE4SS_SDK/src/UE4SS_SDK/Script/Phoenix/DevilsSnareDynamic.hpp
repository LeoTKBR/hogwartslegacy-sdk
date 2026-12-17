#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;
    class USphereComponent;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API ADevilsSnareDynamic : public WSDK::AActor
    {
    public:
        // Properties.
        USphereComponent* SphereComponent{}; // 0x248
        TArray<AActor*> LightActorsInArea{}; // 0x250
        bool bPlayerIsUsingLumos{}; // 0x260
        uint8 padding_1[0x3]{}; // 0x261
        float SphereRadius{}; // 0x264
        float OnFireRadiusExtension{}; // 0x268
        uint8 padding_2[0x14]{}; // 0x26C

        // Functions.
        bool UnslowPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnareDynamic:UnslowPlayer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void TickDeactivated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnareDynamic:TickDeactivated", 0)
            UE_CALL_FUNCTION()
        }
        void TickActivated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnareDynamic:TickActivated", 0)
            UE_CALL_FUNCTION()
        }
        bool SlowPlayer(float SpeedLimit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnareDynamic:SlowPlayer", 5)
            UE_COPY_PROPERTY_CUSTOM(SpeedLimit, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void PlayerLumosStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnareDynamic:PlayerLumosStart", 0)
            UE_CALL_FUNCTION()
        }
        void PlayerLumosEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnareDynamic:PlayerLumosEnd", 0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapSphereEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnareDynamic:OnOverlapSphereEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapSphereBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnareDynamic:OnOverlapSphereBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        bool FindClosestLightSourcePos(FVector& SnarePos, FVector& OutPos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnareDynamic:FindClosestLightSourcePos", 25)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SnarePos, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPos, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void BeginPlayDelayed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnareDynamic:BeginPlayDelayed", 0)
            UE_CALL_FUNCTION()
        }
    };


}
