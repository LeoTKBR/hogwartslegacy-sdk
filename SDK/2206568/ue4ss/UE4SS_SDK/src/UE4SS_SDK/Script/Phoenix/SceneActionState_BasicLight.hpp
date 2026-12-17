#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    class ULocalLightComponent;

    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_BasicLight : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        ULocalLightComponent* light{}; // 0x50
        bool bSetTransform{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
    };


}
