#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindDebugCommandManager.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixMMDebugCommandManager : public WSDK::UMastermindDebugCommandManager
    {
    public:
        // Properties.
        TArray<UObject*> CommandClasses{}; // 0x60

        // Functions.
    };


}
