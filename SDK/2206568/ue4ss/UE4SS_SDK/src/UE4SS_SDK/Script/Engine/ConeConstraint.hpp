#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ConstraintBaseParams.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EAngularConstraintMotion.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x14
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FConeConstraint : public WSDK::FConstraintBaseParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FConeConstraint& operator=(const FConeConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Swing1LimitDegrees{}; // 0x14
        float Swing2LimitDegrees{}; // 0x18
        TEnumAsByte<EAngularConstraintMotion> Swing1Motion{}; // 0x1C
        TEnumAsByte<EAngularConstraintMotion> Swing2Motion{}; // 0x1D
        uint8 padding_1[0x2]{}; // 0x1E

        // Functions.
    };


}
