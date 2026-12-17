#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x58, alignment: 0x10)
    #pragma pack(push, 0x1)
    struct RC_UE4SS_SDK_API alignas(0x10) FEnvironmentalGlobalsPositionOrientation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FEnvironmentalGlobalsPositionOrientation& operator=(const FEnvironmentalGlobalsPositionOrientation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        FVector Position{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x1C
        FQuat Rotation{}; // 0x20
        FVector Direction{}; // 0x30
        FVector Up{}; // 0x3C
        FVector Right{}; // 0x48
        uint8 padding_3[0x4]{}; // 0x54

        // Functions.
    };
    #pragma pack(pop)


}
