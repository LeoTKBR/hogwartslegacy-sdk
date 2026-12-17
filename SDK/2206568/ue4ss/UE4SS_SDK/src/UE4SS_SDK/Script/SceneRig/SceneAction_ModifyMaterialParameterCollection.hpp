#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UTransformProvider;

    // Super Size: 0x88
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ModifyMaterialParameterCollection : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        UMaterialParameterCollection* ParameterCollection{}; // 0x88
        bool bKeyTimesArePercentages{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91
        TMap<FName, FRuntimeFloatCurve> Scalars{}; // 0x98
        TMap<FName, FRuntimeCurveVector> Vectors{}; // 0xE8
        TMap<FName, UTransformProvider*> Locations{}; // 0x138

        // Functions.
    };


}
