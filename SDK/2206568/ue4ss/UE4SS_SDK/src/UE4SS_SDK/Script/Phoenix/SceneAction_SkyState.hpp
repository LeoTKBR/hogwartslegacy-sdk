#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SkyStateSmoothInOut.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class USkyStateOverride;

    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_SkyState : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        USkyStateOverride* SkyStateOverride{}; // 0x88
        FSkyStateSmoothInOut SmoothInOut{}; // 0x90
        bool bPreviewOnly{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99

        // Functions.
    };


}
