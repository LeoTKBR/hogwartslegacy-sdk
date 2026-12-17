#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterDefinition.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigParameterDefinition_Float : public WSDK::USceneRigParameterDefinition
    {
    public:
        // Properties.
        float DefaultValue{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C
        UFloatProvider* DefaultValueProvider{}; // 0x40

        // Functions.
    };


}
