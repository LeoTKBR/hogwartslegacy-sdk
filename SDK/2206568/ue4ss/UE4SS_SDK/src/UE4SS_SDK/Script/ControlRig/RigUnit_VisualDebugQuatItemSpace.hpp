#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_VisualDebugQuatItemSpace : public WSDK::FRigUnit_DebugBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigUnit_VisualDebugQuatItemSpace& operator=(const FRigUnit_VisualDebugQuatItemSpace& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FQuat Value{}; // 0x10
        bool bEnabled{}; // 0x20
        uint8 padding_2[0x3]{}; // 0x21
        float Thickness{}; // 0x24
        float Scale{}; // 0x28
        FRigElementKey Space{}; // 0x2C
        uint8 padding_3[0x8]{}; // 0x38

        // Functions.
    };


}
