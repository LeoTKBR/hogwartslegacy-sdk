#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionMaterialSwapParameterColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionMaterialSwapParameterScalar.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionMaterialSwapParameterVector.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_MaterialSwap : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        TArray<FSceneActionMaterialSwapParameterScalar> Scalars{}; // 0xA0
        TArray<FSceneActionMaterialSwapParameterVector> Vectors{}; // 0xB0
        TArray<FSceneActionMaterialSwapParameterColor> Colors{}; // 0xC0
        bool bLeaveSwappedMaterials{}; // 0xD0
        uint8 padding_1[0x7]{}; // 0xD1

        // Functions.
    };


}
