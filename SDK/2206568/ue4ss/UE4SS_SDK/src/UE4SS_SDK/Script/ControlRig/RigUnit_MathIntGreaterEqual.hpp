#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathIntBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathIntGreaterEqual : public WSDK::FRigUnit_MathIntBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRigUnit_MathIntGreaterEqual& operator=(const FRigUnit_MathIntGreaterEqual& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 A{}; // 0x8
        int32 b{}; // 0xC
        bool Result{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
