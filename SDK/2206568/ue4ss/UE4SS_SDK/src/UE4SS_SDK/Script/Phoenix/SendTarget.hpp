#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/TargetPoint.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;
    class USphereComponent;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API ASendTarget : public WSDK::ATargetPoint
    {
    public:
        // Properties.
        USphereComponent* SphereComp{}; // 0x248
        uint8 Priority{}; // 0x250
        bool bEnabled{}; // 0x251
        bool bDetectsCollision{}; // 0x252
        uint8 padding_1[0x1]{}; // 0x253
        float Radius{}; // 0x254
        bool bDisableWhenHit{}; // 0x258
        bool bOnlyHitByTargetingActor{}; // 0x259
        uint8 padding_2[0x6]{}; // 0x25A
        FMulticastScriptDelegate OnSendTargetHit{}; // 0x260
        TArray<AActor*> TargetingActors{}; // 0x270

        // Functions.
        void SetSendTargetPriority(uint8 InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SendTarget:SetSendTargetPriority", 1)
            UE_COPY_PROPERTY_CUSTOM(InPriority, uint8, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool bInEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SendTarget:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SendTarget:IsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        uint8 GetSendTargetPriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SendTarget:GetSendTargetPriority", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x0)
        }
        void BeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SendTarget:BeginOverlap", 168)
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
