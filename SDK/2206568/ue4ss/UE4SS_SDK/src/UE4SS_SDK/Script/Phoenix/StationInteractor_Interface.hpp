#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESexType.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class APawn;
    class ASocialReasoning;
    class UStationComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IStationInteractor_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void ThinkNow(FString& InReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:ThinkNow", 16)
            UE_COPY_PROPERTY_CUSTOM(InReason, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void StationStoryEndedWithoutConsent(UStationComponent* InStationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:StationStoryEndedWithoutConsent", 8)
            UE_COPY_PROPERTY_CUSTOM(InStationComponent, UStationComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool RequestStationInteraction(FStationQueryData& InStationData, float InDuration, bool bUsedInDynamicInteraction, bool OverwritePreviousGoal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:RequestStationInteraction", 39)
            UE_COPY_PROPERTY_CUSTOM(InDuration, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bUsedInDynamicInteraction, bool, 0x24)
            UE_COPY_PROPERTY_CUSTOM(OverwritePreviousGoal, bool, 0x25)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStationData, FStationQueryData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x26)
        }
        void RequestStationExit(UStationComponent* InStationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:RequestStationExit", 8)
            UE_COPY_PROPERTY_CUSTOM(InStationComponent, UStationComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsTier4Actor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:IsTier4Actor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTier3SeatFiller()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:IsTier3SeatFiller", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTier3Character()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:IsTier3Character", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:IsPlayer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHidden()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:IsHidden", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InteractionTerminated(UStationComponent* InStationComponent, TEnumAsByte<EEndPlayReason::Type> InTerminationReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:InteractionTerminated", 9)
            UE_COPY_PROPERTY_CUSTOM(InStationComponent, UStationComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTerminationReason, TEnumAsByte<EEndPlayReason::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        bool InDynamicInteraction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:InDynamicInteraction", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetUniqueName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetUniqueName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        int32 GetUniqueID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetUniqueID", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetSquaredDistanceToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetSquaredDistanceToPlayer", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        ESexType GetSexType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetSexType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESexType, 0x0)
        }
        ASocialReasoning* GetReasoning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetReasoning", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASocialReasoning*, 0x0)
        }
        FVector GetPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        APawn* GetPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetPawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        FTransform GetInteractorTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetInteractorTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        bool GetFleshPrecacheRequested()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetFleshPrecacheRequested", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetFeetPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetFeetPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FName GetDbSubtypeID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetDbSubtypeID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetDbRegistryID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetDbRegistryID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetDbHouseID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetDbHouseID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        UStationComponent* GetCurrentStation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetCurrentStation", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStationComponent*, 0x0)
        }
        float GetCollisionRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetCollisionRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        ACharacter* GetCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetCharacter", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACharacter*, 0x0)
        }
        AActor* GetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:GetActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void ExitComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:ExitComplete", 0)
            UE_CALL_FUNCTION()
        }
        bool CanJoinDynamicInteraction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:CanJoinDynamicInteraction", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanBeLastOne()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:CanBeLastOne", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AbortInteraction(UStationComponent* InStationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationInteractor_Interface:AbortInteraction", 8)
            UE_COPY_PROPERTY_CUSTOM(InStationComponent, UStationComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
