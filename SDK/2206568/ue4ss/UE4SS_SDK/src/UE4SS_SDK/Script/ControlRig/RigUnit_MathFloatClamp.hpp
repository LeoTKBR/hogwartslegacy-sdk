#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathFloatBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathFloatClamp : public WSDK::FRigUnit_MathFloatBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRigUnit_MathFloatClamp& operator=(const FRigUnit_MathFloatClamp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        float Minimum{}; // 0xC
        float Maximum{}; // 0x10
        float Result{}; // 0x14

        // Functions.
    };


}
