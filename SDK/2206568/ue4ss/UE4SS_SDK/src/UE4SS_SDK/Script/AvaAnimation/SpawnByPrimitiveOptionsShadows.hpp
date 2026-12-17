#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/SpawnByPrimitiveOptions.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API USpawnByPrimitiveOptionsShadows : public WSDK::USpawnByPrimitiveOptions
    {
    public:
        // Properties.
        int32 ShadowMinLOD{}; // 0x28
        uint8 bCastShadow : 1{}; // 0x2C (0x1)
        uint8 bCastDynamicShadow : 1{}; // 0x2C (0x2)
        uint8 bCastStaticShadow : 1{}; // 0x2C (0x4)
        uint8 bCastVolumetricTranslucentShadow : 1{}; // 0x2C (0x8)
        uint8 bCastContactShadow : 1{}; // 0x2C (0x10)
        uint8 bSelfShadowOnly : 1{}; // 0x2C (0x20)
        uint8 bCastFarShadow : 1{}; // 0x2C (0x40)
        uint8 bCastInsetShadow : 1{}; // 0x2C (0x80)
        uint8 bCastCinematicShadow : 1{}; // 0x2D (0x1)
        uint8 bCastHiddenShadow : 1{}; // 0x2D (0x2)
        uint8 bCastShadowAsTwoSided : 1{}; // 0x2D (0x4)
        uint8 padding_1[0x2]{}; // 0x2E

        // Functions.
    };


}
