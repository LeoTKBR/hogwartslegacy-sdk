#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Controller.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBroomEnemyState.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ACharacter;
    class UFlyingBroomPhysics;
    class UFlyingBroomPhysicsScratch_Spline;
    class UScheduledEntity;

    // Super Size: 0x2C0
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API AEnemyBroomRider_AiController : public WSDK::AController
    {
    public:
        // Properties.
        UFlyingBroomPhysics* BroomPhysics{}; // 0x2C0
        TEnumAsByte<EBroomEnemyState::Type> BroomEnemyState{}; // 0x2C8
        bool OverrideYaw{}; // 0x2C9
        uint8 padding_1[0x16]{}; // 0x2CA
        UScheduledEntity* OwnedScheduledEntity{}; // 0x2E0

        // Functions.
        void StopAndWaitForPlayer(float CriticalDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBroomRider_AiController:StopAndWaitForPlayer", 4)
            UE_COPY_PROPERTY_CUSTOM(CriticalDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBroomYaw(float Yaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBroomRider_AiController:SetBroomYaw", 4)
            UE_COPY_PROPERTY_CUSTOM(Yaw, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResumeBroom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBroomRider_AiController:ResumeBroom", 0)
            UE_CALL_FUNCTION()
        }
        void PauseBroom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBroomRider_AiController:PauseBroom", 0)
            UE_CALL_FUNCTION()
        }
        void GoToPointOnSpline(int32 Point)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBroomRider_AiController:GoToPointOnSpline", 4)
            UE_COPY_PROPERTY_CUSTOM(Point, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetDistanceFromPlayer(UFlyingBroomPhysicsScratch_Spline* SplinePhysicsScratch, ACharacter* Player)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBroomRider_AiController:GetDistanceFromPlayer", 20)
            UE_COPY_PROPERTY_CUSTOM(SplinePhysicsScratch, UFlyingBroomPhysicsScratch_Spline*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Player, ACharacter*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        void BarrelRollRight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBroomRider_AiController:BarrelRollRight", 0)
            UE_CALL_FUNCTION()
        }
        void BarrelRollLeft()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBroomRider_AiController:BarrelRollLeft", 0)
            UE_CALL_FUNCTION()
        }
    };


}
