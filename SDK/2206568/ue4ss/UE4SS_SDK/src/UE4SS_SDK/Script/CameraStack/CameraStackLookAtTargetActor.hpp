#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackLookAtStrength.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/TriggerVolume.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ATriggerVolume;

    // Super Size: 0x248
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API ACameraStackLookAtTargetActor : public WSDK::AActor
    {
    public:
        // Properties.
        ECameraStackLookAtStrength LookAtStrength{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249
        TSoftObjectPtr<ATriggerVolume> TriggerVolume{}; // 0x250
        float TimeoutAfterTriggerEntered{}; // 0x278
        bool bTriggerOnReEntry{}; // 0x27C
        uint8 padding_2[0x3]{}; // 0x27D
        TSoftObjectPtr<AActor> CameraActorOverride{}; // 0x280
        uint8 padding_3[0xF0]{}; // 0x2A8

        // Functions.
        void StopPlayerInitiation(int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLookAtTargetActor:StopPlayerInitiation", 4)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartPlayerInitiation(int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLookAtTargetActor:StartPlayerInitiation", 4)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTriggerEndOverlap(AActor* OverlappedActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLookAtTargetActor:OnTriggerEndOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnTriggerBeginOverlap(AActor* OverlappedActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLookAtTargetActor:OnTriggerBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsPlayerInitiationActive(int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLookAtTargetActor:IsPlayerInitiationActive", 5)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsActiveLookAtTargetForPlayer(int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLookAtTargetActor:IsActiveLookAtTargetForPlayer", 5)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void DeactivateLookAt(int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLookAtTargetActor:DeactivateLookAt", 4)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActivateLookAt(int32 PlayerIndex, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLookAtTargetActor:ActivateLookAt", 8)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
