#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/DataDrivenConsoleVariable.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UDataDrivenConsoleVariableSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x38
        TArray<FDataDrivenConsoleVariable> CVarsArray{}; // 0x50
        uint8 padding_2[0x10]{}; // 0x60

        // Functions.
    };


}
