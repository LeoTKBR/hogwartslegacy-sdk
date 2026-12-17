#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UCogGroupTargetPoint;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseSpecificDetails : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UCogGroupTargetPoint* TargetPointClass{}; // 0x28
        FVector CalloutOffset{}; // 0x30
        float FarDistanceOverride{}; // 0x3C
        bool bPositionCallOutsOverPerceiver{}; // 0x40
        bool bPerceiverHeadtracksToTarget{}; // 0x41
        bool bAllowStencil{}; // 0x42
        bool bCalloutAboveCollision{}; // 0x43
        uint8 padding_1[0x14]{}; // 0x44

        // Functions.
    };


}
