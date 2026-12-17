#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DebugLine : public WSDK::FRigUnit_DebugBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FRigUnit_DebugLine& operator=(const FRigUnit_DebugLine& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector A{}; // 0x68
        FVector b{}; // 0x74
        FLinearColor Color{}; // 0x80
        float Thickness{}; // 0x90
        FName Space{}; // 0x94
        uint8 padding_1[0x4]{}; // 0x9C
        FTransform WorldOffset{}; // 0xA0
        bool bEnabled{}; // 0xD0
        uint8 padding_2[0xF]{}; // 0xD1

        // Functions.
    };


}
