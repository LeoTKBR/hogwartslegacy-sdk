#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Pawn.hpp>

namespace WSDK
{
    // Super Size: 0x2A8
    // Size: 0x310 (unaligned: 0x310, alignment: 0x10)
    class RC_UE4SS_SDK_API APlayerCart : public WSDK::APawn
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2A8
        FTransform DismountLocation{}; // 0x2B0
        FTransform CompanionDismountLocation{}; // 0x2E0

        // Functions.
        void UpdateCartPositionAndRotation(FVector& InNewLocation, FRotator& InNewRotation, FVector& InVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCart:UpdateCartPositionAndRotation", 36)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InNewLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InNewRotation, FRotator, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(InVelocity, FVector, 0x18)
        }
    };


}
