#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionConsoleCommand.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_ConsoleBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ConsoleCommandBase : public WSDK::USceneAction_ConsoleBase
    {
    public:
        // Properties.
        TArray<FSceneActionConsoleCommand> Commands{}; // 0x88

        // Functions.
    };


}
