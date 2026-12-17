#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UConsoleMacroConsoleDelegate : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName CommandKey{}; // 0x28
        FString Command{}; // 0x30
        FString Help{}; // 0x40
        bool bHasExecuted{}; // 0x50
        uint8 padding_1[0xF]{}; // 0x51

        // Functions.
    };


}
