#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DebugHierarchy : public WSDK::FRigUnit_DebugBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FRigUnit_DebugHierarchy& operator=(const FRigUnit_DebugHierarchy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Scale{}; // 0x68
        FLinearColor Color{}; // 0x6C
        float Thickness{}; // 0x7C
        FTransform WorldOffset{}; // 0x80
        bool bEnabled{}; // 0xB0
        uint8 padding_1[0xF]{}; // 0xB1

        // Functions.
    };


}
