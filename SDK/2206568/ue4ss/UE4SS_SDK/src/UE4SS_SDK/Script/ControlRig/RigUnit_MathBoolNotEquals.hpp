#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathBoolBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathBoolNotEquals : public WSDK::FRigUnit_MathBoolBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRigUnit_MathBoolNotEquals& operator=(const FRigUnit_MathBoolNotEquals& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool A{}; // 0x8
        bool b{}; // 0x9
        bool Result{}; // 0xA
        uint8 padding_1[0x5]{}; // 0xB

        // Functions.
    };


}
