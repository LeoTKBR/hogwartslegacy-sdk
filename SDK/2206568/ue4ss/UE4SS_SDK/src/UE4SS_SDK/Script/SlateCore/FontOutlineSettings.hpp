#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFontOutlineSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FFontOutlineSettings& operator=(const FFontOutlineSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 OutlineSize{}; // 0x0
        bool bSeparateFillAlpha{}; // 0x4
        bool bApplyOutlineToDropShadows{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6
        UObject* OutlineMaterial{}; // 0x8
        FLinearColor OutlineColor{}; // 0x10

        // Functions.
    };


}
