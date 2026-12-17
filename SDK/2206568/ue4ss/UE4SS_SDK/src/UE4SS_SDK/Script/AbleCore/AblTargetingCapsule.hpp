#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTargetingBase.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTargetingCapsule : public WSDK::UAblTargetingBase
    {
    public:
        // Properties.
        float m_Height{}; // 0x78
        float m_radius{}; // 0x7C

        // Functions.
    };


}
