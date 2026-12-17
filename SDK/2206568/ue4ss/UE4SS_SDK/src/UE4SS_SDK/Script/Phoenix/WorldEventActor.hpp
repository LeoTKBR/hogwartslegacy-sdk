#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIPathScheduler/EHoboType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/Phoenix/LootSlot.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABase_Character;
    class ANPC_Character;
    class AWorldEventLocationActor;
    class UAnimationArchitectAsset;
    class UAnimationArchitectComponent;
    class UChildActorComponent;
    class UPrimitiveComponent;
    class UScheduledEntity;
    class UWorldEventCondition;
    class UWorldEventSocketComponent;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API AWorldEventActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        TArray<UScheduledEntity*> Participants{}; // 0x250
        UAnimationArchitectComponent* AnimationArcitectComponent{}; // 0x260
        uint8 padding_2[0x18]{}; // 0x268

        // Functions.
        bool SetTemporaryAnimationOnCharacter(ANPC_Character* Character, int32 AnimationIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:SetTemporaryAnimationOnCharacter", 13)
            UE_COPY_PROPERTY_CUSTOM(Character, ANPC_Character*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AnimationIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool SetSpecificAnimationOnCharacter(ANPC_Character* Character, UAnimationArchitectAsset* AnimationArchitectAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:SetSpecificAnimationOnCharacter", 17)
            UE_COPY_PROPERTY_CUSTOM(Character, ANPC_Character*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AnimationArchitectAsset, UAnimationArchitectAsset*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        UScheduledEntity* RequestHobo(FVector& InLocation, EHoboType HoboType, TEnumAsByte<HouseIds> InHouse, EGenderEnum InGender, TArray<FString>& ValidVoiceIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:RequestHobo", 40)
            UE_COPY_PROPERTY_CUSTOM(HoboType, EHoboType, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InHouse, TEnumAsByte<HouseIds>, 0xD)
            UE_COPY_PROPERTY_CUSTOM(InGender, EGenderEnum, 0xE)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ValidVoiceIDs, TArray<FString>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UScheduledEntity*, 0x20)
        }
        UScheduledEntity* RequestCustomHobo(FString& HoboName, FVector& InLocation, bool InIsMale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:RequestCustomHobo", 40)
            UE_COPY_PROPERTY_CUSTOM(HoboName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InIsMale, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UScheduledEntity*, 0x20)
        }
        bool RemoveDynamicActivityFromSE(UScheduledEntity* ScheduledEntity, FString& ActivityID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:RemoveDynamicActivityFromSE", 25)
            UE_COPY_PROPERTY_CUSTOM(ScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActivityID, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool ReleaseTemporaryAnimationFromCharacter(ANPC_Character* Character)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:ReleaseTemporaryAnimationFromCharacter", 9)
            UE_COPY_PROPERTY_CUSTOM(Character, ANPC_Character*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void ReleaseHobo(UScheduledEntity* InScheduledEntity, bool InDestroyImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:ReleaseHobo", 9)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDestroyImmediate, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReleaseAllHobos(bool InDestroyImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:ReleaseAllHobos", 1)
            UE_COPY_PROPERTY_CUSTOM(InDestroyImmediate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayGhostStory(UScheduledEntity* InScheduledEntity, FName Story, FName Emotion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:PlayGhostStory", 24)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Story, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Emotion, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnStartTriggerOverlapped(UWorldEventSocketComponent* Socket)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:OnStartTriggerOverlapped", 8)
            UE_COPY_PROPERTY_CUSTOM(Socket, UWorldEventSocketComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnNoStartTriggerFound()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:OnNoStartTriggerFound", 0)
            UE_CALL_FUNCTION()
        }
        void MarkStageAsIncomplete(int32 Stage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:MarkStageAsIncomplete", 4)
            UE_COPY_PROPERTY_CUSTOM(Stage, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MarkStageAsCompleted(int32 Stage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:MarkStageAsCompleted", 4)
            UE_COPY_PROPERTY_CUSTOM(Stage, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsStageCompleted(int32 Stage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:IsStageCompleted", 5)
            UE_COPY_PROPERTY_CUSTOM(Stage, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool InsertDynamicActivityOnSE(UScheduledEntity* ScheduledEntity, FString& ActivityID, FString& LocationID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:InsertDynamicActivityOnSE", 41)
            UE_COPY_PROPERTY_CUSTOM(ScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActivityID, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationID, FString, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void HitResult(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:HitResult", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        AWorldEventLocationActor* GetWorldEventLocatorActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:GetWorldEventLocatorActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AWorldEventLocationActor*, 0x0)
        }
        TArray<FLootSlot> GetRandomLoot(FString& Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:GetRandomLoot", 32)
            UE_COPY_PROPERTY_CUSTOM(Category, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLootSlot>, 0x10)
        }
        int32 GetNumOfWorldEventHobos()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:GetNumOfWorldEventHobos", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNextUncompleteStage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:GetNextUncompleteStage", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TEnumAsByte<HouseIds> GetLocationBasedStudentHouse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:GetLocationBasedStudentHouse", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<HouseIds>, 0x0)
        }
        bool FindStudentOnFreeTime(FVector& InLocation, float InRadius, bool InAllowFindHobos, ABase_Character*& OutActor, UScheduledEntity*& OutScheduledEntity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:FindStudentOnFreeTime", 41)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InAllowFindHobos, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActor, ABase_Character*, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutScheduledEntity, UScheduledEntity*, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void EnableConversationSense(UScheduledEntity* SE, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:EnableConversationSense", 9)
            UE_COPY_PROPERTY_CUSTOM(SE, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void EnableChildActorComponent(UChildActorComponent* ChildActorComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:EnableChildActorComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(ChildActorComponent, UChildActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableCharacter(ABase_Character* Character)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:EnableCharacter", 8)
            UE_COPY_PROPERTY_CUSTOM(Character, ABase_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableChildActorComponent(UChildActorComponent* ChildActorComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:DisableChildActorComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(ChildActorComponent, UChildActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableCharacter(ABase_Character* Character)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:DisableCharacter", 8)
            UE_COPY_PROPERTY_CUSTOM(Character, ABase_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool CheckCondition(UWorldEventCondition* Conditon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventActor:CheckCondition", 9)
            UE_COPY_PROPERTY_CUSTOM(Conditon, UWorldEventCondition*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
