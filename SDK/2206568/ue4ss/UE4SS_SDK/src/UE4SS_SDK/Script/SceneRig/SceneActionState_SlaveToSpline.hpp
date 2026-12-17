#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    class USplineComponent;

    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_SlaveToSpline : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        USplineComponent* SplineComponent{}; // 0x70

        // Functions.
    };


}
