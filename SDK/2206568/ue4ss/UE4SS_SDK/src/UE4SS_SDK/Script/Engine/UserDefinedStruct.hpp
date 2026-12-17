#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/EUserDefinedStructureStatus.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xC0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UUserDefinedStruct : public RC::Unreal::UScriptStruct
    {
    public:
        // Properties.
        TEnumAsByte<EUserDefinedStructureStatus> status{}; // 0xC0
        uint8 padding_1[0x3]{}; // 0xC1
        FGuid Guid{}; // 0xC4
        uint8 padding_2[0x34]{}; // 0xD4

        // Functions.
    };


}
