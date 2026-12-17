#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_AnimBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_GetWorldTime : public WSDK::FRigUnit_AnimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_GetWorldTime& operator=(const FRigUnit_GetWorldTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Year{}; // 0x8
        float Month{}; // 0xC
        float Day{}; // 0x10
        float WeekDay{}; // 0x14
        float Hours{}; // 0x18
        float Minutes{}; // 0x1C
        float Seconds{}; // 0x20
        float OverallSeconds{}; // 0x24

        // Functions.
    };


}
