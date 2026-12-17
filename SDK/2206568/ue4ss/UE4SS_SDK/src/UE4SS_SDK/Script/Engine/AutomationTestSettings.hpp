#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintEditorPromotionSettings.hpp>
#include <UE4SS_SDK/Script/Engine/BuildPromotionTestSettings.hpp>
#include <UE4SS_SDK/Script/Engine/EditorImportExportTestDefinition.hpp>
#include <UE4SS_SDK/Script/Engine/EditorMapPerformanceTestDefinition.hpp>
#include <UE4SS_SDK/Script/Engine/ExternalToolDefinition.hpp>
#include <UE4SS_SDK/Script/Engine/LaunchOnTestSettings.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialEditorPromotionSettings.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleEditorPromotionSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API UAutomationTestSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FString> EngineTestModules{}; // 0x28
        TArray<FString> EditorTestModules{}; // 0x38
        FSoftObjectPath AutomationTestmap{}; // 0x48
        TArray<FEditorMapPerformanceTestDefinition> EditorPerformanceTestMaps{}; // 0x60
        TArray<FSoftObjectPath> AssetsToOpen{}; // 0x70
        TArray<FString> MapsToPIETest{}; // 0x80
        FBuildPromotionTestSettings BuildPromotionTest{}; // 0x90
        FMaterialEditorPromotionSettings MaterialEditorPromotionTest{}; // 0x280
        FParticleEditorPromotionSettings ParticleEditorPromotionTest{}; // 0x2B0
        FBlueprintEditorPromotionSettings BlueprintEditorPromotionTest{}; // 0x2C0
        TArray<FString> TestLevelFolders{}; // 0x2F0
        TArray<FExternalToolDefinition> ExternalTools{}; // 0x300
        TArray<FEditorImportExportTestDefinition> ImportExportTestDefinitions{}; // 0x310
        TArray<FLaunchOnTestSettings> LaunchOnSettings{}; // 0x320
        FIntPoint DefaultScreenshotResolution{}; // 0x330
        float PIETestDuration{}; // 0x338
        uint8 padding_1[0x4]{}; // 0x33C

        // Functions.
    };


}
