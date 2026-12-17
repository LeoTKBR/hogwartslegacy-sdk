#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblCollisionShape.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCollisionShapeCone : public WSDK::UAblCollisionShape
    {
    public:
        // Properties.
        float m_FOV{}; // 0x58
        float m_Length{}; // 0x5C
        float m_Height{}; // 0x60
        bool m_Is2DQuery{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65

        // Functions.
    };


}
