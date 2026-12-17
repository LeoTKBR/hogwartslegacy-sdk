#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x70
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneActionState_Attach : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        bool PlacementIsMoving{}; // 0x70
        bool PlacementIsValid{}; // 0x71
        uint8 padding_1[0xE]{}; // 0x72
        FTransform InitialPlacementTransform{}; // 0x80
        UTransformProvider* PlacementProvider{}; // 0xB0
        uint8 padding_2[0x8]{}; // 0xB8

        // Functions.
    };


}
