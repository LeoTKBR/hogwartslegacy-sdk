#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DebugRectangle : public WSDK::FRigUnit_DebugBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FRigUnit_DebugRectangle& operator=(const FRigUnit_DebugRectangle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x68
        FTransform Transform{}; // 0x70
        FLinearColor Color{}; // 0xA0
        float Scale{}; // 0xB0
        float Thickness{}; // 0xB4
        FName Space{}; // 0xB8
        FTransform WorldOffset{}; // 0xC0
        bool bEnabled{}; // 0xF0
        uint8 padding_2[0xF]{}; // 0xF1

        // Functions.
    };


}
