#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialScalarProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXScalarAdvanced.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXScalarCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FSkinFXScalarCurve& operator=(const FSkinFXScalarCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXMaterialScalarProperty MaterialParameter{}; // 0x0
        FRuntimeFloatCurve ScalarCurve{}; // 0x8
        float OutputScale{}; // 0x90
        bool bStretchToEnvelope{}; // 0x94
        bool bLoop{}; // 0x95
        bool bMultiplyByASREnvelope{}; // 0x96
        uint8 padding_1[0x1]{}; // 0x97
        FSkinFXScalarAdvanced Advanced{}; // 0x98

        // Functions.
    };


}
