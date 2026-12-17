#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UMovementComponent;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvoidanceManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        float DefaultTimeToLive{}; // 0x30
        float LockTimeAfterAvoid{}; // 0x34
        float LockTimeAfterClean{}; // 0x38
        float DeltaTimeToPredict{}; // 0x3C
        float ArtificialRadiusExpansion{}; // 0x40
        float TestHeightDifference{}; // 0x44
        float HeightCheckMargin{}; // 0x48
        uint8 padding_2[0x94]{}; // 0x4C

        // Functions.
        bool RegisterMovementComponent(UMovementComponent* MovementComp, float AvoidanceWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AvoidanceManager:RegisterMovementComponent", 13)
            UE_COPY_PROPERTY_CUSTOM(MovementComp, UMovementComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AvoidanceWeight, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        int32 GetObjectCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AvoidanceManager:GetObjectCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNewAvoidanceUID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AvoidanceManager:GetNewAvoidanceUID", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FVector GetAvoidanceVelocityForComponent(UMovementComponent* MovementComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AvoidanceManager:GetAvoidanceVelocityForComponent", 20)
            UE_COPY_PROPERTY_CUSTOM(MovementComp, UMovementComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
    };


}
