#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/OutfitDefinition.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UOutfitDefinitionWrapper : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FOutfitDefinition OutfitDefinition{}; // 0x28

        // Functions.
    };


}
