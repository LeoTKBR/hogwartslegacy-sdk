#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Actor.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneRigStage_WinnerLoser : public WSDK::USceneRigStage
    {
    public:
        // Properties.
        FSceneRigStage_Actor Winner{}; // 0x178
        FSceneRigStage_Actor Loser{}; // 0x190
        uint8 padding_1[0x8]{}; // 0x1A8

        // Functions.
    };


}
