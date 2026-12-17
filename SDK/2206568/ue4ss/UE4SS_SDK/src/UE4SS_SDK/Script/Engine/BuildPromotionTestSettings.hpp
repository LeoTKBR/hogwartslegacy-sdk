#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BuildPromotionImportWorkflowSettings.hpp>
#include <UE4SS_SDK/Script/Engine/BuildPromotionNewProjectSettings.hpp>
#include <UE4SS_SDK/Script/Engine/BuildPromotionOpenAssetSettings.hpp>
#include <UE4SS_SDK/Script/Engine/FilePath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBuildPromotionTestSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1F0;
        }

        FBuildPromotionTestSettings& operator=(const FBuildPromotionTestSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFilePath DefaultStaticMeshAsset{}; // 0x0
        FBuildPromotionImportWorkflowSettings ImportWorkflow{}; // 0x10
        FBuildPromotionOpenAssetSettings OpenAssets{}; // 0x160
        FBuildPromotionNewProjectSettings NewProjectSettings{}; // 0x1C0
        FFilePath SourceControlMaterial{}; // 0x1E0

        // Functions.
    };


}
