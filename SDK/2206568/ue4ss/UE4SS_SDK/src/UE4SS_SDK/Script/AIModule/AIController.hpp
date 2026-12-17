#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EPathFollowingRequestResult.hpp>
#include <UE4SS_SDK/Script/AIModule/EPathFollowingStatus.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Controller.hpp>
#include <UE4SS_SDK/Script/GameplayTasks/GameplayResourceSet.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAIPerceptionComponent;
    class UBehaviorTree;
    class UBlackboardComponent;
    class UBlackboardData;
    class UBrainComponent;
    class UGameplayTaskResource;
    class UGameplayTasksComponent;
    class UNavigationQueryFilter;
    class UPathFollowingComponent;
    class UPawnActionsComponent;

    // Super Size: 0x2C0
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API AAIController : public WSDK::AController
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0x2C0
        uint8 bStartAILogicOnPossess : 1{}; // 0x2F8 (0x1)
        uint8 bStopAILogicOnUnposses : 1{}; // 0x2F8 (0x2)
        uint8 bLOSflag : 1{}; // 0x2F8 (0x4)
        uint8 bSkipExtraLOSChecks : 1{}; // 0x2F8 (0x8)
        uint8 bAllowStrafe : 1{}; // 0x2F8 (0x10)
        uint8 bWantsPlayerState : 1{}; // 0x2F8 (0x20)
        uint8 bSetControlRotationFromPawnOrientation : 1{}; // 0x2F8 (0x40)
        uint8 padding_2 : 1{}; // 0x2F8 (0x80)
        uint8 padding_3[0x7]{}; // 0x2F9
        UPathFollowingComponent* PathFollowingComponent{}; // 0x300
        UBrainComponent* BrainComponent{}; // 0x308
        UAIPerceptionComponent* PerceptionComponent{}; // 0x310
        UPawnActionsComponent* ActionsComp{}; // 0x318
        UBlackboardComponent* Blackboard{}; // 0x320
        UGameplayTasksComponent* CachedGameplayTasksComponent{}; // 0x328
        TSubclassOf<UNavigationQueryFilter> DefaultNavigationFilterClass{}; // 0x330
        FMulticastScriptDelegate ReceiveMoveCompleted{}; // 0x338
        uint8 padding_4[0x8]{}; // 0x348

        // Functions.
        bool UseBlackboard(UBlackboardData* BlackboardAsset, UBlackboardComponent*& BlackboardComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:UseBlackboard", 17)
            UE_COPY_PROPERTY_CUSTOM(BlackboardAsset, UBlackboardData*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BlackboardComponent, UBlackboardComponent*, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void UnclaimTaskResource(TSubclassOf<UGameplayTaskResource> ResourceClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:UnclaimTaskResource", 8)
            UE_COPY_PROPERTY_CUSTOM(ResourceClass, TSubclassOf<UGameplayTaskResource>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPathFollowingComponent(UPathFollowingComponent* NewPFComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:SetPathFollowingComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPFComponent, UPathFollowingComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMoveBlockDetection(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:SetMoveBlockDetection", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool RunBehaviorTree(UBehaviorTree* BTAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:RunBehaviorTree", 9)
            UE_COPY_PROPERTY_CUSTOM(BTAsset, UBehaviorTree*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void OnUsingBlackBoard(UBlackboardComponent* BlackboardComp, UBlackboardData* BlackboardAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:OnUsingBlackBoard", 16)
            UE_COPY_PROPERTY_CUSTOM(BlackboardComp, UBlackboardComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BlackboardAsset, UBlackboardData*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnGameplayTaskResourcesClaimed(FGameplayResourceSet NewlyClaimed, FGameplayResourceSet FreshlyReleased)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:OnGameplayTaskResourcesClaimed", 4)
            UE_CALL_FUNCTION()
        }
        TEnumAsByte<EPathFollowingRequestResult::Type> MoveToLocation(FVector& Dest, float AcceptanceRadius, bool bStopOnOverlap, bool bUsePathfinding, bool bProjectDestinationToNavigation, bool bCanStrafe, TSubclassOf<UNavigationQueryFilter> FilterClass, bool bAllowPartialPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:MoveToLocation", 34)
            UE_COPY_PROPERTY_CUSTOM(AcceptanceRadius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bStopOnOverlap, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUsePathfinding, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(bProjectDestinationToNavigation, bool, 0x12)
            UE_COPY_PROPERTY_CUSTOM(bCanStrafe, bool, 0x13)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bAllowPartialPath, bool, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Dest, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPathFollowingRequestResult::Type>, 0x21)
        }
        TEnumAsByte<EPathFollowingRequestResult::Type> MoveToActor(AActor* Goal, float AcceptanceRadius, bool bStopOnOverlap, bool bUsePathfinding, bool bCanStrafe, TSubclassOf<UNavigationQueryFilter> FilterClass, bool bAllowPartialPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:MoveToActor", 26)
            UE_COPY_PROPERTY_CUSTOM(Goal, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AcceptanceRadius, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bStopOnOverlap, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bUsePathfinding, bool, 0xD)
            UE_COPY_PROPERTY_CUSTOM(bCanStrafe, bool, 0xE)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bAllowPartialPath, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPathFollowingRequestResult::Type>, 0x19)
        }
        void K2_SetFocus(AActor* NewFocus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:K2_SetFocus", 8)
            UE_COPY_PROPERTY_CUSTOM(NewFocus, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_SetFocalPoint(FVector FP)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:K2_SetFocalPoint", 12)
            UE_COPY_VECTOR(FP, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_ClearFocus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:K2_ClearFocus", 0)
            UE_CALL_FUNCTION()
        }
        bool HasPartialPath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:HasPartialPath", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UPathFollowingComponent* GetPathFollowingComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:GetPathFollowingComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPathFollowingComponent*, 0x0)
        }
        TEnumAsByte<EPathFollowingStatus::Type> GetMoveStatus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:GetMoveStatus", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPathFollowingStatus::Type>, 0x0)
        }
        FVector GetImmediateMoveDestination()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:GetImmediateMoveDestination", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        AActor* GetFocusActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:GetFocusActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FVector GetFocalPointOnActor(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:GetFocalPointOnActor", 20)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetFocalPoint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:GetFocalPoint", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        UAIPerceptionComponent* GetAIPerceptionComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:GetAIPerceptionComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAIPerceptionComponent*, 0x0)
        }
        void ClaimTaskResource(TSubclassOf<UGameplayTaskResource> ResourceClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIController:ClaimTaskResource", 8)
            UE_COPY_PROPERTY_CUSTOM(ResourceClass, TSubclassOf<UGameplayTaskResource>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
