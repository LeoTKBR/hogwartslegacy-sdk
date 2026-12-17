#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EditorImportWorkflowDefinition.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBuildPromotionImportWorkflowSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x150;
        }

        FBuildPromotionImportWorkflowSettings& operator=(const FBuildPromotionImportWorkflowSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEditorImportWorkflowDefinition Diffuse{}; // 0x0
        FEditorImportWorkflowDefinition normal{}; // 0x20
        FEditorImportWorkflowDefinition StaticMesh{}; // 0x40
        FEditorImportWorkflowDefinition ReimportStaticMesh{}; // 0x60
        FEditorImportWorkflowDefinition BlendShapeMesh{}; // 0x80
        FEditorImportWorkflowDefinition MorphMesh{}; // 0xA0
        FEditorImportWorkflowDefinition SkeletalMesh{}; // 0xC0
        FEditorImportWorkflowDefinition Animation{}; // 0xE0
        FEditorImportWorkflowDefinition Sound{}; // 0x100
        FEditorImportWorkflowDefinition SurroundSound{}; // 0x120
        TArray<FEditorImportWorkflowDefinition> OtherAssetsToImport{}; // 0x140

        // Functions.
    };


}
