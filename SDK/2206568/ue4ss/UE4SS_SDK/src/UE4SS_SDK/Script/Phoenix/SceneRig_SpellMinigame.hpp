#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRig.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Name.hpp>

namespace WSDK
{
    // Super Size: 0x238
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_SpellMinigame : public WSDK::USceneRig
    {
    public:
        // Properties.
        FSceneRigStage_Name AssignedSpell{}; // 0x238

        // Functions.
    };


}
