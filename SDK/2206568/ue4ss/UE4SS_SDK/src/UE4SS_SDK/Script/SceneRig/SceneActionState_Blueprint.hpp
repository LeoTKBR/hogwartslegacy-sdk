#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    class USceneAction_Blueprint;

    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_Blueprint : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        USceneAction_Blueprint* BlueprintInstance{}; // 0x70
        uint8 padding_1[0x10]{}; // 0x78

        // Functions.
    };


}
