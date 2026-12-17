#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTargetingBase.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTargetingCone : public WSDK::UAblTargetingBase
    {
    public:
        // Properties.
        float m_FOV{}; // 0x78
        float m_Length{}; // 0x7C
        float m_Height{}; // 0x80
        bool m_2DQuery{}; // 0x84
        uint8 padding_1[0x3]{}; // 0x85

        // Functions.
    };


}
