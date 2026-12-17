#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UAnimatedLightClusterComponent;

    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_AnimatedLightControllerComponent : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        TWeakObjectPtr<UAnimatedLightClusterComponent> AnimatedLightComponent{}; // 0x70

        // Functions.
    };


}
