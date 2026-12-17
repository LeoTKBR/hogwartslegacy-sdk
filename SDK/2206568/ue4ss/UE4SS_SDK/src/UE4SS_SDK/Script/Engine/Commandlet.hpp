#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UCommandlet : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString HelpDescription{}; // 0x28
        FString HelpUsage{}; // 0x38
        FString HelpWebLink{}; // 0x48
        TArray<FString> HelpParamNames{}; // 0x58
        TArray<FString> HelpParamDescriptions{}; // 0x68
        uint8 IsServer : 1{}; // 0x78 (0x1)
        uint8 IsClient : 1{}; // 0x78 (0x2)
        uint8 IsEditor : 1{}; // 0x78 (0x4)
        uint8 LogToConsole : 1{}; // 0x78 (0x8)
        uint8 ShowErrorCount : 1{}; // 0x78 (0x10)
        uint8 ShowProgress : 1{}; // 0x78 (0x20)
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
    };


}
