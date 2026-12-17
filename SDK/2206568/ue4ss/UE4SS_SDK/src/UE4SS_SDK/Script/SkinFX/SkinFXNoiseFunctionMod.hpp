#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXNoiseFunctionModAdvanced.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXNoiseFunctionMod
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FSkinFXNoiseFunctionMod& operator=(const FSkinFXNoiseFunctionMod& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName FunctionName{}; // 0x0
        float TimeBase{}; // 0x8
        float Lumpiness{}; // 0xC
        float Amplitude{}; // 0x10
        float Offset{}; // 0x14
        bool bStretchToEnvelope{}; // 0x18
        bool bLoop{}; // 0x19
        bool bMultiplyByASREnvelope{}; // 0x1A
        uint8 padding_1[0x1]{}; // 0x1B
        FSkinFXNoiseFunctionModAdvanced Advanced{}; // 0x1C

        // Functions.
    };


}
