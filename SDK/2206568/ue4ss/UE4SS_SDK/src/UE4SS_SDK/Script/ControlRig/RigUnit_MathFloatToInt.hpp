#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathFloatBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathFloatToInt : public WSDK::FRigUnit_MathFloatBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRigUnit_MathFloatToInt& operator=(const FRigUnit_MathFloatToInt& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        int32 Result{}; // 0xC

        // Functions.
    };


}
