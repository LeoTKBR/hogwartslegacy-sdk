#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleVariableLienEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_ConsoleRenderingVar.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ConsoleRenderingVarSimple : public WSDK::USceneAction_ConsoleRenderingVar
    {
    public:
        // Properties.
        FConsoleVariableLienEntry Console{}; // 0x88

        // Functions.
    };


}
