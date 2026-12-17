#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ClothMountTargets.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ClothRobeMount : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        FClothMountTargets ClothMountTargets{}; // 0xA0
        bool BlendIn{}; // 0xB8
        bool TargetsOnly{}; // 0xB9
        uint8 padding_1[0x6]{}; // 0xBA

        // Functions.
    };


}
