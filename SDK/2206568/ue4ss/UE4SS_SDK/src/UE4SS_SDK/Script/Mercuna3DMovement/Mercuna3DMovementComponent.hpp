#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PawnMovementComponent.hpp>
#include <UE4SS_SDK/Script/Mercuna3DMovement/Mercuna3DMovementProperties.hpp>

namespace WSDK
{
    // Super Size: 0x158
    // Size: 0x210 (unaligned: 0x208, alignment: 0x8)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x8) UMercuna3DMovementComponent : public WSDK::UPawnMovementComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x158
        FMercuna3DMovementProperties MovementProperties{}; // 0x178
        uint8 bPositionCorrected : 1{}; // 0x1B4 (0x1)
        uint8 padding_2 : 1{}; // 0x1B4 (0x2)
        uint8 padding_3 : 1{}; // 0x1B4 (0x4)
        uint8 padding_4 : 1{}; // 0x1B4 (0x8)
        uint8 padding_5 : 1{}; // 0x1B4 (0x10)
        uint8 padding_6 : 1{}; // 0x1B4 (0x20)
        uint8 padding_7 : 1{}; // 0x1B4 (0x40)
        uint8 padding_8 : 1{}; // 0x1B4 (0x80)
        uint8 padding_9[0x3]{}; // 0x1B5
        FVector PendingImpulseToApply{}; // 0x1B8
        FVector Acceleration{}; // 0x1C4
        FVector AngularVelocity{}; // 0x1D0
        uint8 padding_10[0x24]{}; // 0x1DC
        float MaxSimulationTimeStep{}; // 0x200
        int32 MaxSimulationIterations{}; // 0x204

        // Functions.
        void SetVelocity(FVector NewVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna3DMovement.Mercuna3DMovementComponent:SetVelocity", 12)
            UE_COPY_VECTOR(NewVelocity, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAngularVelocity(FVector NewAngVel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna3DMovement.Mercuna3DMovementComponent:SetAngularVelocity", 12)
            UE_COPY_VECTOR(NewAngVel, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector GetLocalVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna3DMovement.Mercuna3DMovementComponent:GetLocalVelocity", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FRotator GetLocalRotationRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna3DMovement.Mercuna3DMovementComponent:GetLocalRotationRate", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        void AddImpulse(FVector Impulse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna3DMovement.Mercuna3DMovementComponent:AddImpulse", 12)
            UE_COPY_VECTOR(Impulse, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
