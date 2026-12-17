#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/EGrammaticalGender.hpp>
#include <UE4SS_SDK/Script/Engine/EGrammaticalNumber.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueVoice : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TEnumAsByte<EGrammaticalGender::Type> Gender{}; // 0x28
        TEnumAsByte<EGrammaticalNumber::Type> Plurality{}; // 0x29
        uint8 padding_1[0x2]{}; // 0x2A
        FGuid LocalizationGUID{}; // 0x2C
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
