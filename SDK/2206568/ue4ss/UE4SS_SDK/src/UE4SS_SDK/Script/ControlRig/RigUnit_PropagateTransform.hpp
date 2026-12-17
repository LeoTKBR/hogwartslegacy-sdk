#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_PropagateTransform : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRigUnit_PropagateTransform& operator=(const FRigUnit_PropagateTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Item{}; // 0x68
        bool bRecomputeGlobal{}; // 0x74
        bool bApplyToChildren{}; // 0x75
        bool bRecursive{}; // 0x76
        uint8 padding_1[0x1]{}; // 0x77
        FCachedRigElement CachedIndex{}; // 0x78
        uint8 padding_2[0x4]{}; // 0x8C

        // Functions.
    };


}
