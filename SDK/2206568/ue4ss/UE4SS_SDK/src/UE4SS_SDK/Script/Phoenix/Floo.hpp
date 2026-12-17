#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbEditorButtonWidget.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UBTService_AvaAITree;

    // Super Size: 0x248
    // Size: 0x400 (unaligned: 0x400, alignment: 0x8)
    class RC_UE4SS_SDK_API AFloo : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x248
        FString Name{}; // 0x258
        FDbSingleColumnInfo RegionId{}; // 0x268
        FDbSingleColumnInfo ForcedDestination{}; // 0x2F0
        bool EnterCrouched{}; // 0x378
        uint8 padding_2[0x3]{}; // 0x379
        float EnterDistance{}; // 0x37C
        FDbEditorButtonWidget AddButton{}; // 0x380

        // Functions.
        void ShowAvatar(bool bTF)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:ShowAvatar", 1)
            UE_COPY_PROPERTY_CUSTOM(bTF, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFlooSourceAnim()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:SetFlooSourceAnim", 0)
            UE_CALL_FUNCTION()
        }
        void SetAvailable(bool availableIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:SetAvailable", 1)
            UE_COPY_PROPERTY_CUSTOM(availableIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReturnToGameCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:ReturnToGameCamera", 0)
            UE_CALL_FUNCTION()
        }
        void PlayerSelectedFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:PlayerSelectedFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerExitingFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:PlayerExitingFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerExitedFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:PlayerExitedFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerEnteringFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:PlayerEnteringFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerEnteredFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:PlayerEnteredFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerDroppedFlooPowder(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:PlayerDroppedFlooPowder", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerCanceledFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:PlayerCanceledFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:OnSaveGameLoad", 0)
            UE_CALL_FUNCTION()
        }
        bool IsForcedDestination()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:IsForcedDestination", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Interact(UBTService_AvaAITree* AvaService)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:Interact", 8)
            UE_COPY_PROPERTY_CUSTOM(AvaService, UBTService_AvaAITree*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Handle_SetAvailable(bool availableIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:Handle_SetAvailable", 1)
            UE_COPY_PROPERTY_CUSTOM(availableIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Handle_PlayerSelectedFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:Handle_PlayerSelectedFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Handle_PlayerExitingFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:Handle_PlayerExitingFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Handle_PlayerExitedFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:Handle_PlayerExitedFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Handle_PlayerEnteringFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:Handle_PlayerEnteringFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Handle_PlayerEnteredFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:Handle_PlayerEnteredFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Handle_PlayerDroppedFlooPowder(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:Handle_PlayerDroppedFlooPowder", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Handle_PlayerCanceledFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:Handle_PlayerCanceledFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Handle_ActivateExitCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:Handle_ActivateExitCamera", 0)
            UE_CALL_FUNCTION()
        }
        void Handle_ActivateEnterCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:Handle_ActivateEnterCamera", 0)
            UE_CALL_FUNCTION()
        }
        FString GetFlooName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:GetFlooName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        bool GetAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:GetAvailable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ActivateExitCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:ActivateExitCamera", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateEnterCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Floo:ActivateEnterCamera", 0)
            UE_CALL_FUNCTION()
        }
    };


}
