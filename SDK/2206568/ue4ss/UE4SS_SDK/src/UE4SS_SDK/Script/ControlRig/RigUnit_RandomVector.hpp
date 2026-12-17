#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_RandomVector : public WSDK::FRigUnit_MathBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FRigUnit_RandomVector& operator=(const FRigUnit_RandomVector& Other)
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
        FVector Result{}; // 0x18
        FVector LastResult{}; // 0x24
        int32 LastSeed{}; // 0x30
        float TimeLeft{}; // 0x34

        // Functions.
    };


}
