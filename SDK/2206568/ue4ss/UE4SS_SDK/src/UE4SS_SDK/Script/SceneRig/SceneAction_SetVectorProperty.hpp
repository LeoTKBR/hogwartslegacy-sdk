#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_SetProperty.hpp>

namespace WSDK
{
    class UVectorProvider;

    // Super Size: 0xB8
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_SetVectorProperty : public WSDK::USceneAction_SetProperty
    {
    public:
        // Properties.
        UVectorProvider* InputValue{}; // 0xB8

        // Functions.
    };


}
