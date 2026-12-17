#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEnvelopeColorMod.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXFunctionModOp.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXFunctionProperty.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXApplyFunctionModColor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FSkinFXApplyFunctionModColor& operator=(const FSkinFXApplyFunctionModColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXFunctionProperty Function{}; // 0x0
        float Scale{}; // 0x8
        ESkinFXFunctionModOp Op{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        float ClampMin{}; // 0x10
        float ClampMax{}; // 0x14
        bool bClampMin{}; // 0x18
        bool bClampMax{}; // 0x19
        ESkinFXEnvelopeColorMod ColorMod{}; // 0x1A
        uint8 padding_2[0x1]{}; // 0x1B

        // Functions.
    };


}
