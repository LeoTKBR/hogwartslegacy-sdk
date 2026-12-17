#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleVariableFlexValue.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_ConsoleRenderingVar : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        FString Variable{}; // 0x50
        FConsoleVariableFlexValue Value{}; // 0x60

        // Functions.
    };


}
