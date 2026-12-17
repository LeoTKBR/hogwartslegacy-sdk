#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DebugLineStripItemSpace : public WSDK::FRigUnit_DebugBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FRigUnit_DebugLineStripItemSpace& operator=(const FRigUnit_DebugLineStripItemSpace& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FVector> Points{}; // 0x68
        FLinearColor Color{}; // 0x78
        float Thickness{}; // 0x88
        FRigElementKey Space{}; // 0x8C
        uint8 padding_1[0x8]{}; // 0x98
        FTransform WorldOffset{}; // 0xA0
        bool bEnabled{}; // 0xD0
        uint8 padding_2[0xF]{}; // 0xD1

        // Functions.
    };


}
