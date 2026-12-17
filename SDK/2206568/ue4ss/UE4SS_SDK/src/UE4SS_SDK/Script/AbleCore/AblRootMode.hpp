#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EEvaluatorRootMotion.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x1)
    struct RC_UE4SS_SDK_API FAblRootMode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FAblRootMode& operator=(const FAblRootMode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EEvaluatorRootMotion::Type> m_UseSourceRootMotion{}; // 0x0
        TEnumAsByte<EEvaluatorRootMotion::Type> m_UseDestRootMotion{}; // 0x1

        // Functions.
    };


}
