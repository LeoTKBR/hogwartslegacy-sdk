#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathIntBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathIntClamp : public WSDK::FRigUnit_MathIntBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRigUnit_MathIntClamp& operator=(const FRigUnit_MathIntClamp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Value{}; // 0x8
        int32 Minimum{}; // 0xC
        int32 Maximum{}; // 0x10
        int32 Result{}; // 0x14

        // Functions.
    };


}
