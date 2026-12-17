#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXColorConvert.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXApplyFunctionModColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXColorAdvanced
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSkinFXColorAdvanced& operator=(const FSkinFXColorAdvanced& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXApplyFunctionModColor FunctionMod{}; // 0x0
        ESkinFXColorConvert Convert{}; // 0x1C
        bool bPreviewOnly{}; // 0x1D
        uint8 padding_1[0x2]{}; // 0x1E

        // Functions.
    };


}
