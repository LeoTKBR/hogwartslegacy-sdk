#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_Harmonics_TargetItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRigUnit_Harmonics_TargetItem& operator=(const FRigUnit_Harmonics_TargetItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Item{}; // 0x0
        float Ratio{}; // 0xC

        // Functions.
    };


}
