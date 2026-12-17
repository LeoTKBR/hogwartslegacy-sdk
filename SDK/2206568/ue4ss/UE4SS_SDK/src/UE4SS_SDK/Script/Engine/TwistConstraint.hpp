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
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTwistConstraint : public WSDK::FConstraintBaseParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FTwistConstraint& operator=(const FTwistConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TwistLimitDegrees{}; // 0x14
        TEnumAsByte<EAngularConstraintMotion> TwistMotion{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19

        // Functions.
    };


}
