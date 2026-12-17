#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Actor.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x190 (unaligned: 0x190, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneRigStage_Excursion : public WSDK::USceneRigStage
    {
    public:
        // Properties.
        FSceneRigStage_Actor InvitedGuest{}; // 0x178

        // Functions.
    };


}
