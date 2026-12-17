#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    class USceneAction_DisableClothSimulation;

    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_DisableClothSimulation : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        USceneAction_DisableClothSimulation* DisableClothDefinition{}; // 0x70
        uint8 padding_1[0x20]{}; // 0x78

        // Functions.
    };


}
