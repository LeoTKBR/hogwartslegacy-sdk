#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/AnimBlueprintFunction.hpp>
#include <UE4SS_SDK/Script/Engine/AnimBlueprintFunctionData.hpp>
#include <UE4SS_SDK/Script/Engine/AnimGraphBlendOptions.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyEvent.hpp>
#include <UE4SS_SDK/Script/Engine/BakedAnimationStateMachine.hpp>
#include <UE4SS_SDK/Script/Engine/CachedPoseIndices.hpp>
#include <UE4SS_SDK/Script/Engine/ExposedValueHandler.hpp>
#include <UE4SS_SDK/Script/Engine/GraphAssetPlayerInformation.hpp>
#include <UE4SS_SDK/Script/PropertyAccess/PropertyAccessLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FieldPath.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeleton;

    // Super Size: 0x28
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimClassData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<FBakedAnimationStateMachine> BakedStateMachines{}; // 0x30
        USkeleton* TargetSkeleton{}; // 0x40
        TArray<FAnimNotifyEvent> AnimNotifies{}; // 0x48
        TMap<FName, FCachedPoseIndices> OrderedSavedPoseIndicesMap{}; // 0x58
        TArray<FAnimBlueprintFunction> AnimBlueprintFunctions{}; // 0xA8
        TArray<FAnimBlueprintFunctionData> AnimBlueprintFunctionData{}; // 0xB8
        TArray<TFieldPath<FStructProperty>> AnimNodeProperties{}; // 0xC8
        uint8 padding_2[0x10]{}; // 0xD8
        TArray<TFieldPath<FStructProperty>> LinkedAnimGraphNodeProperties{}; // 0xE8
        uint8 padding_3[0x10]{}; // 0xF8
        TArray<TFieldPath<FStructProperty>> LinkedAnimLayerNodeProperties{}; // 0x108
        uint8 padding_4[0x10]{}; // 0x118
        TArray<TFieldPath<FStructProperty>> PreUpdateNodeProperties{}; // 0x128
        uint8 padding_5[0x10]{}; // 0x138
        TArray<TFieldPath<FStructProperty>> DynamicResetNodeProperties{}; // 0x148
        uint8 padding_6[0x10]{}; // 0x158
        TArray<TFieldPath<FStructProperty>> StateMachineNodeProperties{}; // 0x168
        uint8 padding_7[0x10]{}; // 0x178
        TArray<TFieldPath<FStructProperty>> InitializationNodeProperties{}; // 0x188
        uint8 padding_8[0x10]{}; // 0x198
        TMap<FName, FGraphAssetPlayerInformation> GraphNameAssetPlayers{}; // 0x1A8
        TArray<FName> SyncGroupNames{}; // 0x1F8
        TArray<FExposedValueHandler> EvaluateGraphExposedInputs{}; // 0x208
        TMap<FName, FAnimGraphBlendOptions> GraphBlendOptions{}; // 0x218
        FPropertyAccessLibrary PropertyAccessLibrary{}; // 0x268

        // Functions.
    };


}
