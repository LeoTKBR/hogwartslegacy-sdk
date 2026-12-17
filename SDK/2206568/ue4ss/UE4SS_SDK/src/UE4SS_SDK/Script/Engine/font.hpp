#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/EFontCacheType.hpp>
#include <UE4SS_SDK/Script/Engine/FontCharacter.hpp>
#include <UE4SS_SDK/Script/Engine/FontImportOptionsData.hpp>
#include <UE4SS_SDK/Script/SlateCore/CompositeFont.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API Ufont : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        EFontCacheType FontCacheType{}; // 0x30
        uint8 padding_2[0x7]{}; // 0x31
        TArray<FFontCharacter> Characters{}; // 0x38
        TArray<UTexture2D*> Textures{}; // 0x48
        int32 IsRemapped{}; // 0x58
        float EmScale{}; // 0x5C
        float Ascent{}; // 0x60
        float Descent{}; // 0x64
        float Leading{}; // 0x68
        int32 Kerning{}; // 0x6C
        FFontImportOptionsData ImportOptions{}; // 0x70
        int32 NumCharacters{}; // 0x120
        uint8 padding_3[0x4]{}; // 0x124
        TArray<int32> MaxCharHeight{}; // 0x128
        float ScalingFactor{}; // 0x138
        int32 LegacyFontSize{}; // 0x13C
        FName LegacyFontName{}; // 0x140
        FCompositeFont CompositeFont{}; // 0x148
        uint8 padding_4[0x50]{}; // 0x180

        // Functions.
    };


}
