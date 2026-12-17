#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialScalarProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXScalarAdvanced.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXScalar
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSkinFXScalar& operator=(const FSkinFXScalar& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXMaterialScalarProperty MaterialParameter{}; // 0x0
        float Scalar{}; // 0x8
        bool bMultiplyByASREnvelope{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        FSkinFXScalarAdvanced Advanced{}; // 0x10

        // Functions.
    };


}
