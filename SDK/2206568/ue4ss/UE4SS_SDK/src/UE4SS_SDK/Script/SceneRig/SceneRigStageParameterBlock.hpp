#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_ParameterReference.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class USceneRigStage_ParameterValue;

    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigStageParameterBlock : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<FSceneRigStage_ParameterReference, USceneRigStage_ParameterValue*> ParameterMap{}; // 0x28
        uint8 padding_1[0x10]{}; // 0x78

        // Functions.
    };


}
