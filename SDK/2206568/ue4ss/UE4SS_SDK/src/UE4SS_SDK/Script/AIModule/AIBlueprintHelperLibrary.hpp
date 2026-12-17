#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class AController;
    class APawn;
    class UAIAsyncTaskBlueprintProxy;
    class UAnimInstance;
    class UBehaviorTree;
    class UBlackboardComponent;
    class UNavigationPath;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAIBlueprintHelperLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UnlockAIResourcesWithAnimation(UAnimInstance* AnimInstance, bool bUnlockMovement, bool UnlockAILogic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:UnlockAIResourcesWithAnimation", 10)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(AnimInstance, UAnimInstance*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUnlockMovement, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(UnlockAILogic, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
        }
        static APawn* SpawnAIFromClass(UObject* WorldContextObject, TSubclassOf<APawn> PawnClass, UBehaviorTree* BehaviorTree, FVector Location, FRotator Rotation, bool bNoCollisionFail, AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:SpawnAIFromClass", 72)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PawnClass, TSubclassOf<APawn>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BehaviorTree, UBehaviorTree*, 0x10)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x24, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bNoCollisionFail, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x40)
        }
        static void SimpleMoveToLocation(AController* Controller, FVector& Goal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:SimpleMoveToLocation", 20)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Controller, AController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Goal, FVector, 0x8)
        }
        static void SimpleMoveToActor(AController* Controller, AActor* Goal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:SimpleMoveToActor", 16)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Controller, AController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Goal, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SendAIMessage(APawn* Target, FName Message, UObject* MessageSource, bool bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:SendAIMessage", 25)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Target, APawn*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Message, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MessageSource, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LockAIResourcesWithAnimation(UAnimInstance* AnimInstance, bool bLockMovement, bool LockAILogic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:LockAIResourcesWithAnimation", 10)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(AnimInstance, UAnimInstance*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bLockMovement, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LockAILogic, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsValidAIRotation(FRotator Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:IsValidAIRotation", 13)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool IsValidAILocation(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:IsValidAILocation", 13)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool IsValidAIDirection(FVector DirectionVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:IsValidAIDirection", 13)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_VECTOR(DirectionVector, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static int32 GetNextNavLinkIndex(AController* Controller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:GetNextNavLinkIndex", 12)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Controller, AController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static TArray<FVector> GetCurrentPathPoints(AController* Controller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:GetCurrentPathPoints", 24)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Controller, AController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x8)
        }
        static int32 GetCurrentPathIndex(AController* Controller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:GetCurrentPathIndex", 12)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Controller, AController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static UNavigationPath* GetCurrentPath(AController* Controller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:GetCurrentPath", 16)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Controller, AController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNavigationPath*, 0x8)
        }
        static UBlackboardComponent* GetBlackboard(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:GetBlackboard", 16)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlackboardComponent*, 0x8)
        }
        static AAIController* GetAIController(AActor* ControlledActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:GetAIController", 16)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(ControlledActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AAIController*, 0x8)
        }
        static UAIAsyncTaskBlueprintProxy* CreateMoveToProxyObject(UObject* WorldContextObject, APawn* Pawn, FVector Destination, AActor* TargetActor, float AcceptanceRadius, bool bStopOnOverlap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIBlueprintHelperLibrary:CreateMoveToProxyObject", 56)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIBlueprintHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x8)
            UE_COPY_VECTOR(Destination, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AcceptanceRadius, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bStopOnOverlap, bool, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAIAsyncTaskBlueprintProxy*, 0x30)
        }
    };


}
