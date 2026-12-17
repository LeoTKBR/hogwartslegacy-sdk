#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStageInterface.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimationArchitectTagProvider;
    class UBaseArchitectAsset;
    class ULevelStreaming;
    class UWorld;

    // Super Size: 0x50
    // Size: 0x180 (unaligned: 0x178, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) USceneRigStage : public WSDK::USceneRigStageInterface
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x50
        TArray<TSoftObjectPtr<UWorld>> StageLevels{}; // 0x58
        FSceneRigStage_Actor StageRoot{}; // 0x68
        FTransform StageRootFallback{}; // 0x80
        TArray<UBaseArchitectAsset*> LookupAssets{}; // 0xB0
        TArray<UAnimationArchitectTagProvider*> LookupTagProviders{}; // 0xC0
        bool bEnableDefaultLighting{}; // 0xD0
        bool bShouldSimulatePhysics{}; // 0xD1
        uint8 padding_2[0x6]{}; // 0xD2
        TArray<ULevelStreaming*> StreamedStages{}; // 0xD8
        TArray<FVector> InterestPoints{}; // 0xE8
        FString ExportFilename{}; // 0xF8
        bool OverrideEnvironmentPath{}; // 0x108
        uint8 padding_3[0x7]{}; // 0x109
        FString ExportEnvironmentPath{}; // 0x110
        bool UseExportRadius{}; // 0x120
        uint8 padding_4[0x3]{}; // 0x121
        float ExportRadius{}; // 0x124
        uint8 padding_5[0x50]{}; // 0x128

        // Functions.
    };
    #pragma pack(pop)


}
