#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXSocketOutput.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXSocketOutputAlphaPack.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXBoneProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialParamProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXSocketLerpAdvanced.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXSocketProperty.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXSocketLerp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FSkinFXSocketLerp& operator=(const FSkinFXSocketLerp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXMaterialParamProperty MaterialParameter{}; // 0x0
        FSkinFXSocketProperty SocketOne{}; // 0x8
        FSkinFXBoneProperty BoneOne{}; // 0x10
        FSkinFXSocketProperty SocketTwo{}; // 0x18
        FSkinFXBoneProperty BoneTwo{}; // 0x20
        bool bUseBoneOne{}; // 0x28
        bool bUseBoneTwo{}; // 0x29
        ESkinFXSocketOutput SocketOutput{}; // 0x2A
        ESkinFXSocketOutputAlphaPack SocketOutputAlpha{}; // 0x2B
        uint8 padding_1[0x4]{}; // 0x2C
        FRuntimeFloatCurve LerpCurve{}; // 0x30
        bool bStretchToEnvelope{}; // 0xB8
        bool bLoop{}; // 0xB9
        bool bMultiplyByASREnvelope{}; // 0xBA
        uint8 padding_2[0x1]{}; // 0xBB
        FSkinFXSocketLerpAdvanced Advanced{}; // 0xBC

        // Functions.
    };


}
