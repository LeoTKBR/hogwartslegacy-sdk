#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneAction_PlaySceneRigInitializeType.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigOutputSymbol.hpp>

namespace WSDK
{
    class USceneRigProvider;

    // Super Size: 0x88
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PlaySceneRig : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        USceneRigProvider* SceneRigProvider{}; // 0x88
        ESceneAction_PlaySceneRigInitializeType Initialize{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91
        FTimeRigOutputSymbol Started{}; // 0x98

        // Functions.
    };


}
