#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FSocialAgent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FSocialAgent& operator=(const FSocialAgent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x2C]{}; // 0x0
        float m_radius{}; // 0x2C
        FVector m_Offset{}; // 0x30
        bool m_alertOnApproach{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
    };


}
