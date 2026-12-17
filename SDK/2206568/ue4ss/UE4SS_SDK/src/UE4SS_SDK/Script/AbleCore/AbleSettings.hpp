#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAbleSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool m_EnableAsync{}; // 0x28
        bool m_AllowAsyncAbilityUpdate{}; // 0x29
        bool m_AllowAsyncCooldownUpdate{}; // 0x2A
        bool m_LogAbilityFailues{}; // 0x2B
        bool m_LogVerbose{}; // 0x2C
        bool m_EchoVerboseToScreen{}; // 0x2D
        uint8 padding_1[0x2]{}; // 0x2E
        float m_VerboseScreenOutputLifetime{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
    };


}
