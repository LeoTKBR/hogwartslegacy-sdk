#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantize100.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigidBodyState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigidBodyState& operator=(const FRigidBodyState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector_NetQuantize100 Position{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        FQuat Quaternion{}; // 0x10
        FVector_NetQuantize100 LinVel{}; // 0x20
        FVector_NetQuantize100 AngVel{}; // 0x2C
        uint8 flags{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39

        // Functions.
    };


}
