#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SlateCore/EFontHinting.hpp>
#include <UE4SS_SDK/Script/SlateCore/EFontLayoutMethod.hpp>
#include <UE4SS_SDK/Script/SlateCore/EFontLoadingPolicy.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UFontFace : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FString SourceFilename{}; // 0x30
        EFontHinting Hinting{}; // 0x40
        EFontLoadingPolicy LoadingPolicy{}; // 0x41
        EFontLayoutMethod LayoutMethod{}; // 0x42
        uint8 padding_2[0x15]{}; // 0x43

        // Functions.
    };


}
