#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIPathScheduler/EHoboType.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBroomEnemyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpawnedStudent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AEnemyBroomRider_AiController;
    class AFlyingBroom;
    class UFlyingBroomPhysics_Spline;
    class UScheduledEntity;
    class USplineComponent;

    // Super Size: 0x248
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API ABroomRiderSpawner : public WSDK::AActor
    {
    public:
        // Properties.
        USplineComponent* BroomSpline{}; // 0x248
        UFlyingBroomPhysics_Spline* FlyingBroomPhysics{}; // 0x250
        FMulticastScriptDelegate OnScheduledEntityLoaded{}; // 0x258
        TArray<AFlyingBroom*> SpawnedBrooms{}; // 0x268
        TArray<FSpawnedStudent> SpawnedBroomStudents{}; // 0x278
        uint8 padding_1[0x8]{}; // 0x288

        // Functions.
        void ScheduledEntityLoaded__DelegateSignature(UScheduledEntity* ScheduledEntity, AFlyingBroom* FlyingBroom, AEnemyBroomRider_AiController* BroomRiderAIController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomRiderSpawner:ScheduledEntityLoaded__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(ScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FlyingBroom, AFlyingBroom*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BroomRiderAIController, AEnemyBroomRider_AiController*, 0x10)
            UE_CALL_FUNCTION()
        }
        bool RequestBroomNPC(EHoboType HoboType, TEnumAsByte<HouseIds> InHouse, EGenderEnum InGender, TArray<FString>& ValidVoiceIDs, TSubclassOf<AFlyingBroom> FlyingBroom, TEnumAsByte<EBroomEnemyState::Type> StudentAISpawnState, float MaxSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomRiderSpawner:RequestBroomNPC", 41)
            UE_COPY_PROPERTY_CUSTOM(HoboType, EHoboType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHouse, TEnumAsByte<HouseIds>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InGender, EGenderEnum, 0x2)
            UE_COPY_PROPERTY_CUSTOM(FlyingBroom, TSubclassOf<AFlyingBroom>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(StudentAISpawnState, TEnumAsByte<EBroomEnemyState::Type>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(MaxSpeed, float, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ValidVoiceIDs, TArray<FString>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void OnFleshLoadComplete(AActor* ScheduledEntityActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomRiderSpawner:OnFleshLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(ScheduledEntityActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DestroyAllRiders()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomRiderSpawner:DestroyAllRiders", 0)
            UE_CALL_FUNCTION()
        }
    };


}
