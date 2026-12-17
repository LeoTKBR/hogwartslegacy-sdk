#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/BroomRiderActionContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EActionsCompleteBehaviour.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ABroomActionSpline;
    class AFlyingBroom;
    class UFlyingBroomPhysics;
    class USplineComponent;

    // Super Size: 0x248
    // Size: 0x3A0 (unaligned: 0x3A0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABroomActionSpline : public WSDK::AActor
    {
    public:
        // Properties.
        USplineComponent* SplineComponent{}; // 0x248
        FName BroomActionSplineName{}; // 0x250
        FDbSingleColumnInfo ScheduledEntityName{}; // 0x258
        bool bForceHighLOD{}; // 0x2E0
        bool bMountIfNotAlready{}; // 0x2E1
        uint8 padding_1[0x6]{}; // 0x2E2
        TSubclassOf<AFlyingBroom> BroomToUse{}; // 0x2E8
        UFlyingBroomPhysics* BroomPhysicsData{}; // 0x2F0
        TArray<FBroomRiderActionContainer> ActionsToBePerformedContainer{}; // 0x2F8
        uint8 padding_2[0x19]{}; // 0x308
        EActionsCompleteBehaviour EndBehaviour{}; // 0x321
        uint8 padding_3[0x6]{}; // 0x322
        ABroomActionSpline* NextBroomActionSpline{}; // 0x328
        FGuid Guid{}; // 0x330
        bool bSaveState{}; // 0x340
        bool bSaveTaskState{}; // 0x341
        uint8 padding_4[0x36]{}; // 0x342
        AFlyingBroom* NPCBroom{}; // 0x378
        uint8 padding_5[0x20]{}; // 0x380

        // Functions.
        void TriggerEndBehaviour(bool bOverrideEndBehaviour, EActionsCompleteBehaviour EndBehaviourOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomActionSpline:TriggerEndBehaviour", 2)
            UE_COPY_PROPERTY_CUSTOM(bOverrideEndBehaviour, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndBehaviourOverride, EActionsCompleteBehaviour, 0x1)
            UE_CALL_FUNCTION()
        }
        void StartBroomActionSequence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomActionSpline:StartBroomActionSequence", 0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomActionSpline:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomActionSpline:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
    };


}
