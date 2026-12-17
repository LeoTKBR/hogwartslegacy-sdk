#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_AnimateCurves.hpp>
#include <UE4SS_SDK/Script/SceneRig/SmartMaterial.hpp>
#include <UE4SS_SDK/Script/SceneRig/SmartTexture.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTransformProvider;

    // Super Size: 0xA0
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ModifyMaterials : public WSDK::USceneAction_AnimateCurves
    {
    public:
        // Properties.
        TMap<FName, FSmartMaterial> MaterialSwapsBySlotName{}; // 0xA0
        TMap<UMaterialInterface*, FSmartMaterial> MaterialSwaps{}; // 0xF0
        bool bOnlyAnimateSwaps{}; // 0x140
        bool bKeyTimesArePercentages{}; // 0x141
        bool bHoldValues{}; // 0x142
        uint8 padding_1[0x5]{}; // 0x143
        TMap<FName, FRuntimeFloatCurve> Scalars{}; // 0x148
        TMap<FName, FRuntimeCurveVector> Vectors{}; // 0x198
        TMap<FName, FRuntimeCurveLinearColor> Colors{}; // 0x1E8
        TMap<FName, UTransformProvider*> Locations{}; // 0x238
        TMap<FName, FSmartTexture> Textures{}; // 0x288

        // Functions.
    };


}
