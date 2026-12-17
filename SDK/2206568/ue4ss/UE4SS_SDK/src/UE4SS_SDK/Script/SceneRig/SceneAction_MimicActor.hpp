#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0xA0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_MimicActor : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UActorProvider* ActorToMimic{}; // 0xA0
        bool bMimicVisibility{}; // 0xA8
        bool bMimicAnimation{}; // 0xA9
        bool bMimicTransform{}; // 0xAA
        uint8 padding_1[0x5]{}; // 0xAB
        FTransform Offset{}; // 0xB0
        bool bFlipAroundFloor{}; // 0xE0
        uint8 padding_2[0x3]{}; // 0xE1
        float FloorZ{}; // 0xE4
        uint8 padding_3[0x8]{}; // 0xE8

        // Functions.
    };


}
