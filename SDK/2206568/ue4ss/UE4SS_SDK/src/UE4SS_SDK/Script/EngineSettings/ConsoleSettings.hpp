#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/EngineSettings/AutoCompleteCommand.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UConsoleSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 MaxScrollbackSize{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        TArray<FAutoCompleteCommand> ManualAutoCompleteList{}; // 0x30
        TArray<FString> AutoCompleteMapPaths{}; // 0x40
        float BackgroundOpacityPercentage{}; // 0x50
        bool bOrderTopToBottom{}; // 0x54
        bool bDisplayHelpInAutoComplete{}; // 0x55
        uint8 padding_2[0x2]{}; // 0x56
        FColor InputColor{}; // 0x58
        FColor HistoryColor{}; // 0x5C
        FColor AutoCompleteCommandColor{}; // 0x60
        FColor AutoCompleteCVarColor{}; // 0x64
        FColor AutoCompleteFadedColor{}; // 0x68
        uint8 padding_3[0x4]{}; // 0x6C

        // Functions.
    };


}
