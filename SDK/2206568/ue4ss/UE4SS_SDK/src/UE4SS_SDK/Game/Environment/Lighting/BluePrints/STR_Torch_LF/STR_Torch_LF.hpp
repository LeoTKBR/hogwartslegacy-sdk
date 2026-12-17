#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTR_Torch_LF
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSTR_Torch_LF& operator=(const FSTR_Torch_LF& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool UseCustomTexture_20_E4C8FF6640CD9D1233F15188936F367B{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        UTexture2D* CusomTexture_21_92F5A8A34887AC90D6FC9692DB7FE271{}; // 0x8
        bool UseCustomRotation_18_DE29E6D9412FFE0BBCEC1F96083E2E19{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11
        FRotator CustomRotation_19_353015E2441EBE4CDBE6C186B3D192CF{}; // 0x14
        bool CastShadow_24_0E95C2374FF381011BD5089E490310E9{}; // 0x20
        uint8 padding_3[0x3]{}; // 0x21
        float MInShadow_26_563F690E441D46B32A087C8FAB3C5F30{}; // 0x24

        // Functions.
    };


}
