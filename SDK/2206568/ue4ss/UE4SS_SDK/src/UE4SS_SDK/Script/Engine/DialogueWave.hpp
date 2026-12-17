#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/DialogueContextMapping.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueWave : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 bMature : 1{}; // 0x28 (0x1)
        uint8 bOverride_SubtitleOverride : 1{}; // 0x28 (0x2)
        uint8 padding_1 : 1{}; // 0x28 (0x4)
        uint8 padding_2 : 1{}; // 0x28 (0x8)
        uint8 padding_3 : 1{}; // 0x28 (0x10)
        uint8 padding_4 : 1{}; // 0x28 (0x20)
        uint8 padding_5 : 1{}; // 0x28 (0x40)
        uint8 padding_6 : 1{}; // 0x28 (0x80)
        uint8 padding_7[0x7]{}; // 0x29
        FString SpokenText{}; // 0x30
        FString SubtitleOverride{}; // 0x40
        TArray<FDialogueContextMapping> ContextMappings{}; // 0x50
        FGuid LocalizationGUID{}; // 0x60

        // Functions.
    };


}
