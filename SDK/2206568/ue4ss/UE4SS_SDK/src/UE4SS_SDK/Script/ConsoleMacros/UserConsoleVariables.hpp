#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/UserConsoleVariableBool.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/UserConsoleVariableFloat.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/UserConsoleVariableInt.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UUserConsoleVariables : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FUserConsoleVariableBool> Bools{}; // 0x30
        TArray<FUserConsoleVariableFloat> Floats{}; // 0x40
        TArray<FUserConsoleVariableInt> Ints{}; // 0x50

        // Functions.
    };


}
