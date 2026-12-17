#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    class USceneAction_ResetClothSim;

    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_ResetClothSim : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        USceneAction_ResetClothSim* ResetClothSim{}; // 0x70

        // Functions.
    };


}
