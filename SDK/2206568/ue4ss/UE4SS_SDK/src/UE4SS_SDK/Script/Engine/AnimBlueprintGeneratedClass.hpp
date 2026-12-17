#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimGraphBlendOptions.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyEvent.hpp>
#include <UE4SS_SDK/Script/Engine/BakedAnimationStateMachine.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintGeneratedClass.hpp>
#include <UE4SS_SDK/Script/Engine/CachedPoseIndices.hpp>
#include <UE4SS_SDK/Script/Engine/ExposedValueHandler.hpp>
#include <UE4SS_SDK/Script/Engine/GraphAssetPlayerInformation.hpp>
#include <UE4SS_SDK/Script/PropertyAccess/PropertyAccessLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeleton;

    // Super Size: 0x328
    // Size: 0x5B0 (unaligned: 0x5B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimBlueprintGeneratedClass : public WSDK::UBlueprintGeneratedClass
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x328
        TArray<FBakedAnimationStateMachine> BakedStateMachines{}; // 0x330
        USkeleton* TargetSkeleton{}; // 0x340
        TArray<FAnimNotifyEvent> AnimNotifies{}; // 0x348
        TMap<FName, FCachedPoseIndices> OrderedSavedPoseIndicesMap{}; // 0x358
        uint8 padding_2[0x80]{}; // 0x3A8
        TArray<FName> SyncGroupNames{}; // 0x428
        TArray<FExposedValueHandler> EvaluateGraphExposedInputs{}; // 0x438
        TMap<FName, FGraphAssetPlayerInformation> GraphAssetPlayerInformation{}; // 0x448
        TMap<FName, FAnimGraphBlendOptions> GraphBlendOptions{}; // 0x498
        FPropertyAccessLibrary PropertyAccessLibrary{}; // 0x4E8

        // Functions.
    };


}
