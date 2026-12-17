#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEnvelopeColorMod.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXSocketOutput.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXSocketOutputAlphaPack.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXBoneProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialParamProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXSocketAdvanced.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXSocketProperty.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXSocket
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSkinFXSocket& operator=(const FSkinFXSocket& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXMaterialParamProperty MaterialParameter{}; // 0x0
        FSkinFXSocketProperty Socket{}; // 0x8
        FSkinFXBoneProperty Bone{}; // 0x10
        ESkinFXSocketOutput SocketOutput{}; // 0x18
        ESkinFXSocketOutputAlphaPack SocketOutputAlpha{}; // 0x19
        bool bMultiplyColorByEnvelope{}; // 0x1A
        ESkinFXEnvelopeColorMod EnvelopeColorMod{}; // 0x1B
        bool bMultiplyScalarByEnvelope{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        FSkinFXSocketAdvanced Advanced{}; // 0x20
        bool bUseBone{}; // 0x2C
        bool bUseReferencePose{}; // 0x2D
        uint8 padding_2[0x2]{}; // 0x2E

        // Functions.
    };


}
