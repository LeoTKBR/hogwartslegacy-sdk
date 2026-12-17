#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathVectorUnaryOp.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathVectorRound : public WSDK::FRigUnit_MathVectorUnaryOp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FRigUnit_MathVectorRound& operator=(const FRigUnit_MathVectorRound& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
