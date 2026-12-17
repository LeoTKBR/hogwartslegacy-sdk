#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DebugArcItemSpace : public WSDK::FRigUnit_DebugBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FRigUnit_DebugArcItemSpace& operator=(const FRigUnit_DebugArcItemSpace& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x68
        FTransform Transform{}; // 0x70
        FLinearColor Color{}; // 0xA0
        float Radius{}; // 0xB0
        float MinimumDegrees{}; // 0xB4
        float MaximumDegrees{}; // 0xB8
        float Thickness{}; // 0xBC
        int32 Detail{}; // 0xC0
        FRigElementKey Space{}; // 0xC4
        FTransform WorldOffset{}; // 0xD0
        bool bEnabled{}; // 0x100
        uint8 padding_2[0xF]{}; // 0x101

        // Functions.
    };


}
