#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTargetingBase.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTargetingRaycast : public WSDK::UAblTargetingBase
    {
    public:
        // Properties.
        float m_Length{}; // 0x78
        bool m_OnlyWantBlockingObject{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D

        // Functions.
    };


}
