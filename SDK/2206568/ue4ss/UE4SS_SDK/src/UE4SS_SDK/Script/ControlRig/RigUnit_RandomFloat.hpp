#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_RandomFloat : public WSDK::FRigUnit_MathBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_RandomFloat& operator=(const FRigUnit_RandomFloat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Seed{}; // 0x8
        float Minimum{}; // 0xC
        float Maximum{}; // 0x10
        float Duration{}; // 0x14
        float Result{}; // 0x18
        float LastResult{}; // 0x1C
        int32 LastSeed{}; // 0x20
        float TimeLeft{}; // 0x24

        // Functions.
    };


}
