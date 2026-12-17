#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class AActor;
    class ATargetPoint;
    class UBTService_AvaAITree;
    class UParticleSystem;
    class UParticleSystemComponent;

    // Super Size: 0x248
    // Size: 0x3F0 (unaligned: 0x3F0, alignment: 0x8)
    class RC_UE4SS_SDK_API APortkey : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x248
        UParticleSystemComponent* ParticleSystemComponent{}; // 0x258
        AActor* ActorToTeleport{}; // 0x260
        UParticleSystem* ExitEmitter{}; // 0x268
        UParticleSystem* EntryEmitter{}; // 0x270
        UParticleSystem* BeaconEmitter{}; // 0x278
        bool UseBeaconEmitter{}; // 0x280
        uint8 padding_2[0x7]{}; // 0x281
        ATargetPoint* TargetA{}; // 0x288
        ATargetPoint* TargetB{}; // 0x290
        FDbSingleColumnInfo FastTravelDestinationA{}; // 0x298
        FDbSingleColumnInfo FastTravelDestinationB{}; // 0x320
        bool AtA{}; // 0x3A8
        uint8 padding_3[0x3]{}; // 0x3A9
        float EjectForce{}; // 0x3AC
        float EntryCamDelay{}; // 0x3B0
        float ExitCamDelay{}; // 0x3B4
        FRotator EnterCameraRotation{}; // 0x3B8
        FRotator ExitCameraRotation{}; // 0x3C4
        bool UseAdvancedExit{}; // 0x3D0
        bool OnGround{}; // 0x3D1
        uint8 padding_4[0x2]{}; // 0x3D2
        float OptimalDistance{}; // 0x3D4
        uint8 padding_5[0x18]{}; // 0x3D8

        // Functions.
        void Transport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:Transport", 0)
            UE_CALL_FUNCTION()
        }
        void Touch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:Touch", 0)
            UE_CALL_FUNCTION()
        }
        void PlacePlayerOptimally()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:PlacePlayerOptimally", 0)
            UE_CALL_FUNCTION()
        }
        void Interact(UBTService_AvaAITree* AvaService)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:Interact", 8)
            UE_COPY_PROPERTY_CUSTOM(AvaService, UBTService_AvaAITree*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Handle_TeleportStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:Handle_TeleportStart", 0)
            UE_CALL_FUNCTION()
        }
        void Handle_TeleportEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:Handle_TeleportEnd", 0)
            UE_CALL_FUNCTION()
        }
        void Handle_ActivateExitCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:Handle_ActivateExitCamera", 0)
            UE_CALL_FUNCTION()
        }
        void Handle_ActivateEnterCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:Handle_ActivateEnterCamera", 0)
            UE_CALL_FUNCTION()
        }
        ATargetPoint* GetTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:GetTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ATargetPoint*, 0x0)
        }
        void FindNonBlockingCameraLocation(FVector& Target1, FVector& Target2, FVector& CameraLocation, float CameraDistance, float CameraHeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:FindNonBlockingCameraLocation", 44)
            UE_COPY_PROPERTY_CUSTOM(CameraDistance, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(CameraHeight, float, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Target1, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Target2, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraLocation, FVector, 0x18)
        }
        void Drop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:Drop", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateExitCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:ActivateExitCamera", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateEnterCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey:ActivateEnterCamera", 0)
            UE_CALL_FUNCTION()
        }
    };


}
