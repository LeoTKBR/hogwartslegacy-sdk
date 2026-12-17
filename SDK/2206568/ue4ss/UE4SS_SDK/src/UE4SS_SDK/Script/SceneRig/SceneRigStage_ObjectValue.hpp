#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_ParameterValue.hpp>

namespace WSDK
{
    class UObjectProvider;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigStage_ObjectValue : public WSDK::USceneRigStage_ParameterValue
    {
    public:
        // Properties.
        UObjectProvider* Provider{}; // 0x28

        // Functions.
    };


}
