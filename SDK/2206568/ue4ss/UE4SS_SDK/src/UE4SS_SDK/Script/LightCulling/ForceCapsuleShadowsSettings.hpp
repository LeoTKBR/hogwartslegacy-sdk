#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FForceCapsuleShadowsSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FForceCapsuleShadowsSettings& operator=(const FForceCapsuleShadowsSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DynamicShadowEndDistanceMeters{}; // 0x0
        float CapsuleShadowStartDistanceMeters{}; // 0x4
        float CapsuleShadowEndDistanceMeters{}; // 0x8
        float CapsuleIndirectShadowStartDistanceMeters{}; // 0xC
        float CapsuleIndirectShadowEndDistanceMeters{}; // 0x10
        float CapsuleIndirectShadowMinVisibilityAtStart{}; // 0x14
        float CapsuleIndirectShadowMinVisibilityAtEnd{}; // 0x18
        uint8 bControlDynamicShadow : 1{}; // 0x1C (0x1)
        uint8 bControlCapsuleShadow : 1{}; // 0x1C (0x2)
        uint8 bControlCapsuleIndirectShadow : 1{}; // 0x1C (0x4)
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
