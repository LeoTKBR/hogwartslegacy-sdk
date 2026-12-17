#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXFunctionModAdvanced.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXFunctionMod
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FSkinFXFunctionMod& operator=(const FSkinFXFunctionMod& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName FunctionName{}; // 0x0
        FRuntimeFloatCurve Curve{}; // 0x8
        bool bStretchToEnvelope{}; // 0x90
        bool bLoop{}; // 0x91
        bool bMultiplyByASREnvelope{}; // 0x92
        uint8 padding_1[0x1]{}; // 0x93
        FSkinFXFunctionModAdvanced Advanced{}; // 0x94
        uint8 padding_2[0x4]{}; // 0xA4

        // Functions.
    };


}
