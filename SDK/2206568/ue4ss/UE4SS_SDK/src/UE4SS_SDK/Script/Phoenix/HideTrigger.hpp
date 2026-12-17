#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/TriggerBox.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDynamicObstacleShape.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class ANavigationDisruptor;
    class UOdcObstacleComponent;
    class UShapeComponent;

    // Super Size: 0x250
    // Size: 0x540 (unaligned: 0x540, alignment: 0x8)
    class RC_UE4SS_SDK_API AHideTrigger : public WSDK::ATriggerBox
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x250
        int32 HideFlags{}; // 0x258
        int32 PauseScheduleFlags{}; // 0x25C
        TArray<FDbSingleColumnInfo> ExcludeNamed{}; // 0x260
        TArray<FDbSingleColumnInfo> ExcludeNamedCreatures{}; // 0x270
        TArray<FDbSingleColumnInfo> ExcludeCreatures{}; // 0x280
        bool bStartActive{}; // 0x290
        bool bExcludeCompanions{}; // 0x291
        bool bShutdownExternalNpcs{}; // 0x292
        bool bDisableOverlaps{}; // 0x293
        uint8 padding_2[0x1]{}; // 0x294
        EDynamicObstacleShape DynamicObstacleShape{}; // 0x295
        uint8 padding_3[0x2]{}; // 0x296
        UShapeComponent* DynamicObstacle{}; // 0x298
        int32 NumHideFlags{}; // 0x2A0
        uint8 padding_4[0x4]{}; // 0x2A4
        UOdcObstacleComponent* NavObstacle{}; // 0x2A8
        ANavigationDisruptor* NavigationDisruptor{}; // 0x2B0
        uint8 padding_5[0x288]{}; // 0x2B8

        // Functions.
        void OnEndAggroActorOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HideTrigger:OnEndAggroActorOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnEndActorOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HideTrigger:OnEndActorOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBeginAggroActorOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HideTrigger:OnBeginAggroActorOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBeginActorOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HideTrigger:OnBeginActorOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Deactivate(bool bInFromEndPlay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HideTrigger:Deactivate", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFromEndPlay, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Activate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HideTrigger:Activate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
