#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicalSurface.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionSlopeSlideDone : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        float Timer{}; // 0x28
        TEnumAsByte<EPhysicalSurface> SurfaceType{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
