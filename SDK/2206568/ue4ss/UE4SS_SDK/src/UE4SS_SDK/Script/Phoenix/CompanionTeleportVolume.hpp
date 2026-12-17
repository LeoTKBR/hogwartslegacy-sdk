#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UBoxComponent;

    // Super Size: 0x248
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API ACompanionTeleportVolume : public WSDK::AActor
    {
    public:
        // Properties.
        UBoxComponent* CollisionComponent{}; // 0x248
        uint8 padding_1[0x1C]{}; // 0x250
        bool bIsAlwaysActive{}; // 0x26C
        bool bTriggerOnEnter{}; // 0x26D
        uint8 padding_2[0x1A]{}; // 0x26E
        TArray<AActor*> Locators{}; // 0x288

        // Functions.
        void SetTemporarilyActive(bool bActive, float Timeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionTeleportVolume:SetTemporarilyActive", 8)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetActive(bool bActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionTeleportVolume:SetActive", 1)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEndOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionTeleportVolume:OnEndOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBeginOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionTeleportVolume:OnBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
