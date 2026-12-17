#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRemoteControlTestStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FRemoteControlTestStruct& operator=(const FRemoteControlTestStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bSomeBool{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        uint32 SomeUInt32{}; // 0x4
        float SomeFloat{}; // 0x8
        FVector SomeVector{}; // 0xC
        FRotator SomeRotator{}; // 0x18
        int32 SomeClampedInt{}; // 0x24
        float SomeClampedFloat{}; // 0x28

        // Functions.
    };


}
