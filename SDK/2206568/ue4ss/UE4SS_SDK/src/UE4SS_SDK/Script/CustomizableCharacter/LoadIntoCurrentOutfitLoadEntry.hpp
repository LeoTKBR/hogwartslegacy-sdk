#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/LoadEntry.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/OutfitDefinition.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API ULoadIntoCurrentOutfitLoadEntry : public WSDK::ULoadEntry
    {
    public:
        // Properties.
        FOutfitDefinition OutfitToLoad{}; // 0x28
        uint8 padding_1[0x8]{}; // 0x78

        // Functions.
    };


}
