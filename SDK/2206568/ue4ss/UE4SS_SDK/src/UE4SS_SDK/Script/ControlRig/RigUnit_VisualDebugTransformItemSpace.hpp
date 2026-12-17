#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_VisualDebugTransformItemSpace : public WSDK::FRigUnit_DebugBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FRigUnit_VisualDebugTransformItemSpace& operator=(const FRigUnit_VisualDebugTransformItemSpace& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform Value{}; // 0x10
        bool bEnabled{}; // 0x40
        uint8 padding_2[0x3]{}; // 0x41
        float Thickness{}; // 0x44
        float Scale{}; // 0x48
        FRigElementKey Space{}; // 0x4C
        uint8 padding_3[0x8]{}; // 0x58

        // Functions.
    };


}
