#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/BroomRiderActionBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBroomEnemyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlyingBroomPhysics_Spline.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UFlyingBroomPhysics_Spline;

    // Super Size: 0x38
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UBroomRiderAction_TravelToPoint : public WSDK::UBroomRiderActionBase
    {
    public:
        // Properties.
        TSoftObjectPtr<UFlyingBroomPhysics_Spline> BroomPhysicsData{}; // 0x38
        UFlyingBroomPhysics_Spline* PrevBroomPhysicsData{}; // 0x60
        bool bRestoreFlightDataOnFinish{}; // 0x68
        bool bLoopUntilMessage{}; // 0x69
        uint8 padding_1[0x6]{}; // 0x6A
        FString MessageName{}; // 0x70
        int32 Point{}; // 0x80
        bool bKeepPlayerCloseToNPC{}; // 0x84
        bool bSetStatOnPlayerLeaveNPC{}; // 0x85
        uint8 padding_2[0x2]{}; // 0x86
        FDbSingleColumnInfo StatToSet{}; // 0x88
        int32 StatValueToSet{}; // 0x110
        float MaxDistanceFromNPC{}; // 0x114
        float DistanceBehindNPCToResetTo{}; // 0x118
        TEnumAsByte<EBroomEnemyState::Type> BroomEnemyState{}; // 0x11C
        uint8 padding_3[0x2B]{}; // 0x11D

        // Functions.
        void CheckPlayerDistanceToNPC()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomRiderAction_TravelToPoint:CheckPlayerDistanceToNPC", 0)
            UE_CALL_FUNCTION()
        }
    };


}
