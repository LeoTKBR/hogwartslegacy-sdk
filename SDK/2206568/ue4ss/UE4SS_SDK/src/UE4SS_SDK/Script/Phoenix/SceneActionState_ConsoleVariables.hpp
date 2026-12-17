#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_ConsoleVariables : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        bool bSetValues{}; // 0x50
        bool bRestoredValues{}; // 0x51
        uint8 padding_1[0x56]{}; // 0x52

        // Functions.
    };


}
