#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/EFontImportCharacterSet.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFontImportOptionsData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FFontImportOptionsData& operator=(const FFontImportOptionsData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString FontName{}; // 0x0
        float Height{}; // 0x10
        uint8 bEnableAntialiasing : 1{}; // 0x14 (0x1)
        uint8 bEnableBold : 1{}; // 0x14 (0x2)
        uint8 bEnableItalic : 1{}; // 0x14 (0x4)
        uint8 bEnableUnderline : 1{}; // 0x14 (0x8)
        uint8 bAlphaOnly : 1{}; // 0x14 (0x10)
        uint8 padding_1 : 1{}; // 0x14 (0x20)
        uint8 padding_2 : 1{}; // 0x14 (0x40)
        uint8 padding_3 : 1{}; // 0x14 (0x80)
        uint8 padding_4[0x3]{}; // 0x15
        TEnumAsByte<EFontImportCharacterSet> CharacterSet{}; // 0x18
        uint8 padding_5[0x7]{}; // 0x19
        FString Chars{}; // 0x20
        FString UnicodeRange{}; // 0x30
        FString CharsFilePath{}; // 0x40
        FString CharsFileWildcard{}; // 0x50
        uint8 bCreatePrintableOnly : 1{}; // 0x60 (0x1)
        uint8 bIncludeASCIIRange : 1{}; // 0x60 (0x2)
        uint8 padding_6 : 1{}; // 0x60 (0x4)
        uint8 padding_7 : 1{}; // 0x60 (0x8)
        uint8 padding_8 : 1{}; // 0x60 (0x10)
        uint8 padding_9 : 1{}; // 0x60 (0x20)
        uint8 padding_10 : 1{}; // 0x60 (0x40)
        uint8 padding_11 : 1{}; // 0x60 (0x80)
        uint8 padding_12[0x3]{}; // 0x61
        FLinearColor ForegroundColor{}; // 0x64
        uint8 bEnableDropShadow : 1{}; // 0x74 (0x1)
        uint8 padding_13 : 1{}; // 0x74 (0x2)
        uint8 padding_14 : 1{}; // 0x74 (0x4)
        uint8 padding_15 : 1{}; // 0x74 (0x8)
        uint8 padding_16 : 1{}; // 0x74 (0x10)
        uint8 padding_17 : 1{}; // 0x74 (0x20)
        uint8 padding_18 : 1{}; // 0x74 (0x40)
        uint8 padding_19 : 1{}; // 0x74 (0x80)
        uint8 padding_20[0x3]{}; // 0x75
        int32 TexturePageWidth{}; // 0x78
        int32 TexturePageMaxHeight{}; // 0x7C
        int32 XPadding{}; // 0x80
        int32 YPadding{}; // 0x84
        int32 ExtendBoxTop{}; // 0x88
        int32 ExtendBoxBottom{}; // 0x8C
        int32 ExtendBoxRight{}; // 0x90
        int32 ExtendBoxLeft{}; // 0x94
        uint8 bEnableLegacyMode : 1{}; // 0x98 (0x1)
        uint8 padding_21 : 1{}; // 0x98 (0x2)
        uint8 padding_22 : 1{}; // 0x98 (0x4)
        uint8 padding_23 : 1{}; // 0x98 (0x8)
        uint8 padding_24 : 1{}; // 0x98 (0x10)
        uint8 padding_25 : 1{}; // 0x98 (0x20)
        uint8 padding_26 : 1{}; // 0x98 (0x40)
        uint8 padding_27 : 1{}; // 0x98 (0x80)
        uint8 padding_28[0x3]{}; // 0x99
        int32 Kerning{}; // 0x9C
        uint8 bUseDistanceFieldAlpha : 1{}; // 0xA0 (0x1)
        uint8 padding_29 : 1{}; // 0xA0 (0x2)
        uint8 padding_30 : 1{}; // 0xA0 (0x4)
        uint8 padding_31 : 1{}; // 0xA0 (0x8)
        uint8 padding_32 : 1{}; // 0xA0 (0x10)
        uint8 padding_33 : 1{}; // 0xA0 (0x20)
        uint8 padding_34 : 1{}; // 0xA0 (0x40)
        uint8 padding_35 : 1{}; // 0xA0 (0x80)
        uint8 padding_36[0x3]{}; // 0xA1
        int32 DistanceFieldScaleFactor{}; // 0xA4
        float DistanceFieldScanRadiusScale{}; // 0xA8
        uint8 padding_37[0x4]{}; // 0xAC

        // Functions.
    };


}
