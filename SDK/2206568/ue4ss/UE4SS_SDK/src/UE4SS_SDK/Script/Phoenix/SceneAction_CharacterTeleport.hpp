#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CharacterTeleport : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UTransformProvider* WorldSpaceTransform{}; // 0xA0
        float MinDistanceToTeleport{}; // 0xA8
        uint8 padding_1[0x4]{}; // 0xAC

        // Functions.
    };


}
