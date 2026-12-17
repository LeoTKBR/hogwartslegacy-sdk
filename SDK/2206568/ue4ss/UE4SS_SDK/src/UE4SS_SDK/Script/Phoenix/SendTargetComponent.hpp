#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/SphereComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;

    // Super Size: 0x4A0
    // Size: 0x4D0 (unaligned: 0x4D0, alignment: 0x10)
    class RC_UE4SS_SDK_API USendTargetComponent : public WSDK::USphereComponent
    {
    public:
        // Properties.
        uint8 Priority{}; // 0x4A0
        bool bEnabled{}; // 0x4A1
        bool bDetectsCollision{}; // 0x4A2
        uint8 padding_1[0x1]{}; // 0x4A3
        float Radius{}; // 0x4A4
        float Damage{}; // 0x4A8
        bool bDisableWhenHit{}; // 0x4AC
        bool bOnlyHitByTargetingActor{}; // 0x4AD
        uint8 padding_2[0x2]{}; // 0x4AE
        FMulticastScriptDelegate OnSendTargetHit{}; // 0x4B0
        TArray<AActor*> TargetingActors{}; // 0x4C0

        // Functions.
        void SetSendTargetPriority(uint8 InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SendTargetComponent:SetSendTargetPriority", 1)
            UE_COPY_PROPERTY_CUSTOM(InPriority, uint8, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool bInEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SendTargetComponent:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SendTargetComponent:IsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        uint8 GetSendTargetPriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SendTargetComponent:GetSendTargetPriority", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x0)
        }
        void BeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SendTargetComponent:BeginOverlap", 168)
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
