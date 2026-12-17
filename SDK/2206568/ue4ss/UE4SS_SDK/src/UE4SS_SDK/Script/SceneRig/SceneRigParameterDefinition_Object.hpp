#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterDefinition.hpp>

namespace WSDK
{
    class UObjectProvider;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigParameterDefinition_Object : public WSDK::USceneRigParameterDefinition
    {
    public:
        // Properties.
        UObjectProvider* DefaultObject{}; // 0x38
        bool EvaluateOnce{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
