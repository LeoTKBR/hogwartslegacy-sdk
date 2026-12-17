#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/RichTextBlock.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture2DDynamic;

    // Super Size: 0x678
    // Size: 0x6E8 (unaligned: 0x6E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCFCoreRichText : public WSDK::URichTextBlock
    {
    public:
        // Properties.
        TMap<FString, UTexture2DDynamic*> ImageMap{}; // 0x678
        uint8 padding_1[0x20]{}; // 0x6C8

        // Functions.
    };


}
