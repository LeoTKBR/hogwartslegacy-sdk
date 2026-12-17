#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPFilmAdvanced.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderSettingsPPFilm
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRenderSettingsPPFilm& operator=(const FRenderSettingsPPFilm& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_FilmSlope : 1{}; // 0x0 (0x1)
        uint8 bOverride_FilmToe : 1{}; // 0x0 (0x2)
        uint8 bOverride_FilmShoulder : 1{}; // 0x0 (0x4)
        uint8 bOverride_FilmBlackClip : 1{}; // 0x0 (0x8)
        uint8 bOverride_FilmWhiteClip : 1{}; // 0x0 (0x10)
        uint8 bOverride_FilmWhitePoint : 1{}; // 0x0 (0x20)
        uint8 bOverride_FilmSaturation : 1{}; // 0x0 (0x40)
        uint8 bOverride_FilmContrast : 1{}; // 0x0 (0x80)
        uint8 padding_1[0x3]{}; // 0x1
        FName Name{}; // 0x4
        float FilmSlope{}; // 0xC
        float FilmToe{}; // 0x10
        float FilmShoulder{}; // 0x14
        float FilmBlackClip{}; // 0x18
        float FilmWhiteClip{}; // 0x1C
        FLinearColor FilmWhitePoint{}; // 0x20
        float FilmSaturation{}; // 0x30
        float FilmContrast{}; // 0x34
        FRenderSettingsPPFilmAdvanced Advanced{}; // 0x38

        // Functions.
    };


}
