#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0xA0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CharacterWalkAlongSpline : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UActorProvider* SplinePathActor{}; // 0xA0
        float WalkSpeed{}; // 0xA8
        int32 SplineFollowDirection{}; // 0xAC
        float SplineHorizontalOffset{}; // 0xB0
        float SplineLookAheadDistance{}; // 0xB4

        // Functions.
    };


}
