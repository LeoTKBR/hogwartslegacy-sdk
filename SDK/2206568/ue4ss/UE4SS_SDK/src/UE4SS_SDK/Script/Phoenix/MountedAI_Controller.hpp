#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIController.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    class ACreature_Character;
    class ANPC_Character;
    class ANPC_Spline;
    class APathNode;
    class UCreature_MountComponent;
    class UCreature_PathFollowingComponent;
    class UIcarus3DMovementComponent;

    // Super Size: 0x350
    // Size: 0x500 (unaligned: 0x500, alignment: 0x8)
    class RC_UE4SS_SDK_API AMountedAI_Controller : public WSDK::AAIController
    {
    public:
        // Properties.
        float DistanceFromGroundPathNodeThreshold{}; // 0x350
        float DistanceFromAirPathNodeThreshold{}; // 0x354
        float DistanceFromSplineThreshold{}; // 0x358
        float SplineTrackingPointHeadstartDistance{}; // 0x35C
        float TicksForPredictedLocation{}; // 0x360
        bool bKeepWithinDistanceOfPlayer{}; // 0x364
        uint8 padding_1[0x3]{}; // 0x365
        float DistanceFromPlayerWaitThreshold{}; // 0x368
        float DistanceFromPlayerSlowDownThreshold{}; // 0x36C
        float PlayerDistanceThresholdChangeDistance{}; // 0x370
        uint8 padding_2[0x4]{}; // 0x374
        FRuntimeFloatCurve DistanceFromPlayerToTargetSpeedMultiplierCurve{}; // 0x378
        FRuntimeFloatCurve DistanceFromPlayerToMaxSpeedMultiplierCurve{}; // 0x400
        ACreature_Character* CreatureCharacter{}; // 0x488
        ANPC_Character* RiderCharacter{}; // 0x490
        UCreature_MountComponent* CreatureMountComponent{}; // 0x498
        UIcarus3DMovementComponent* FlightMovementComponent{}; // 0x4A0
        UCreature_PathFollowingComponent* CreaturePathFollowingComponent{}; // 0x4A8
        uint8 padding_3[0x8]{}; // 0x4B0
        APathNode* PathNode{}; // 0x4B8
        APathNode* NextPathNode{}; // 0x4C0
        uint8 padding_4[0x18]{}; // 0x4C8
        ANPC_Spline* Spline{}; // 0x4E0
        uint8 padding_5[0x18]{}; // 0x4E8

        // Functions.
        void StartMovingToPathNode(APathNode* InPathNode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountedAI_Controller:StartMovingToPathNode", 8)
            UE_COPY_PROPERTY_CUSTOM(InPathNode, APathNode*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartMoving()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountedAI_Controller:StartMoving", 0)
            UE_CALL_FUNCTION()
        }
    };


}
