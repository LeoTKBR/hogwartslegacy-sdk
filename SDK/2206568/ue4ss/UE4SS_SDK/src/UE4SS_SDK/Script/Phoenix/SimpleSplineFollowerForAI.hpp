#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/SplinePoint.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTaskSplineTypes.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class ASimpleSplineFollowerForAI;
    class UPathComponent;
    class UScheduledEntity;

    // Super Size: 0x248
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API ASimpleSplineFollowerForAI : public WSDK::AActor
    {
    public:
        // Properties.
        UPathComponent* PathComponent{}; // 0x248
        bool bDebugSpline{}; // 0x250
        EPerformTaskSplineTypes SplineType{}; // 0x251
        bool bSprintSplineType{}; // 0x252
        bool bStartAtSplineStart{}; // 0x253
        uint8 padding_1[0x4]{}; // 0x254
        FDbSingleColumnInfo MissionID{}; // 0x258
        int32 MissionUID{}; // 0x2E0
        uint8 padding_2[0x4]{}; // 0x2E4
        TArray<FSplinePoint> SplinePointsFromOtherSpline{}; // 0x2E8
        ASimpleSplineFollowerForAI* OtherSplinePath{}; // 0x2F8
        FMulticastScriptDelegate OnSplineCompleted{}; // 0x300
        uint8 padding_3[0x38]{}; // 0x310

        // Functions.
        void StartAIMovementOnSpline(UScheduledEntity* InScheduledEntity, int32 ActivityTypeBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SimpleSplineFollowerForAI:StartAIMovementOnSpline", 12)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActivityTypeBits, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFleshLoadComplete(AActor* FleshActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SimpleSplineFollowerForAI:OnFleshLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(FleshActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveOnSplineFleshLoad(AActor* FleshActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SimpleSplineFollowerForAI:MoveOnSplineFleshLoad", 8)
            UE_COPY_PROPERTY_CUSTOM(FleshActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateSplineFromGivenPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SimpleSplineFollowerForAI:CreateSplineFromGivenPoints", 0)
            UE_CALL_FUNCTION()
        }
    };


}
