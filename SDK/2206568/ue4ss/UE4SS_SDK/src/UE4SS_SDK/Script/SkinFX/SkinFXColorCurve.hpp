#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEnvelopeColorMod.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXColorAdvanced.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialVectorProperty.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXColorCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x238;
        }

        FSkinFXColorCurve& operator=(const FSkinFXColorCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXMaterialVectorProperty MaterialParameter{}; // 0x0
        FRuntimeCurveLinearColor ColorCurve{}; // 0x8
        bool bStretchToEnvelope{}; // 0x210
        bool bLoop{}; // 0x211
        ESkinFXEnvelopeColorMod EnvelopeColorMod{}; // 0x212
        bool bMultiplyByASREnvelope{}; // 0x213
        FSkinFXColorAdvanced Advanced{}; // 0x214
        uint8 padding_1[0x4]{}; // 0x234

        // Functions.
    };


}
