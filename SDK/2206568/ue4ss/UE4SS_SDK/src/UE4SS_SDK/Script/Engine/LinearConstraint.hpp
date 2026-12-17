#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ConstraintBaseParams.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/ELinearConstraintMotion.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x14
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLinearConstraint : public WSDK::FConstraintBaseParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FLinearConstraint& operator=(const FLinearConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Limit{}; // 0x14
        TEnumAsByte<ELinearConstraintMotion> XMotion{}; // 0x18
        TEnumAsByte<ELinearConstraintMotion> YMotion{}; // 0x19
        TEnumAsByte<ELinearConstraintMotion> ZMotion{}; // 0x1A
        uint8 padding_1[0x1]{}; // 0x1B

        // Functions.
    };


}
