#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEnvelopeColorMod.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXColorAdvanced.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialVectorProperty.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXColor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FSkinFXColor& operator=(const FSkinFXColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXMaterialVectorProperty MaterialParameter{}; // 0x0
        FLinearColor Color{}; // 0x8
        ESkinFXEnvelopeColorMod EnvelopeColorMod{}; // 0x18
        bool bMultiplyByASREnvelope{}; // 0x19
        uint8 padding_1[0x2]{}; // 0x1A
        FSkinFXColorAdvanced Advanced{}; // 0x1C

        // Functions.
    };


}
