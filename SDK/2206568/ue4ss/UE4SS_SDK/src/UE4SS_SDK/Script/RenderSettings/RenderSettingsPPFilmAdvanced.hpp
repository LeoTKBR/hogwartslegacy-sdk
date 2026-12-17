#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderSettingsPPFilmAdvanced
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FRenderSettingsPPFilmAdvanced& operator=(const FRenderSettingsPPFilmAdvanced& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_FilmShadowTint : 1{}; // 0x0 (0x1)
        uint8 bOverride_FilmShadowTintBlend : 1{}; // 0x0 (0x2)
        uint8 bOverride_FilmShadowTintAmount : 1{}; // 0x0 (0x4)
        uint8 bOverride_FilmChannelMixerRed : 1{}; // 0x0 (0x8)
        uint8 bOverride_FilmChannelMixerGreen : 1{}; // 0x0 (0x10)
        uint8 bOverride_FilmChannelMixerBlue : 1{}; // 0x0 (0x20)
        uint8 bOverride_FilmToeAmount : 1{}; // 0x0 (0x40)
        uint8 bOverride_FilmHealAmount : 1{}; // 0x0 (0x80)
        uint8 bOverride_FilmDynamicRange : 1{}; // 0x1 (0x1)
        uint8 padding_1 : 1{}; // 0x1 (0x2)
        uint8 padding_2 : 1{}; // 0x1 (0x4)
        uint8 padding_3 : 1{}; // 0x1 (0x8)
        uint8 padding_4 : 1{}; // 0x1 (0x10)
        uint8 padding_5 : 1{}; // 0x1 (0x20)
        uint8 padding_6 : 1{}; // 0x1 (0x40)
        uint8 padding_7 : 1{}; // 0x1 (0x80)
        uint8 padding_8[0x2]{}; // 0x2
        FLinearColor FilmShadowTint{}; // 0x4
        float FilmShadowTintBlend{}; // 0x14
        float FilmShadowTintAmount{}; // 0x18
        FLinearColor FilmChannelMixerRed{}; // 0x1C
        FLinearColor FilmChannelMixerGreen{}; // 0x2C
        FLinearColor FilmChannelMixerBlue{}; // 0x3C
        float FilmToeAmount{}; // 0x4C
        float FilmHealAmount{}; // 0x50
        float FilmDynamicRange{}; // 0x54

        // Functions.
    };


}
