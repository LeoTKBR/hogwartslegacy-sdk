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
    class RC_UE4SS_SDK_API USceneAction_CharacterWalkToPoint : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UTransformProvider* WorldSpaceTransform{}; // 0xA0
        float WalkSpeed{}; // 0xA8
        float ArrivalRadius{}; // 0xAC

        // Functions.
    };


}
