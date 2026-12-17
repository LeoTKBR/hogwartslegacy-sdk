#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/BrushBaseProperties.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/BrushStampData.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MeshSurfacePointTool.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UBrushBaseProperties;
    class UBrushStampIndicator;

    // Super Size: 0xC0
    // Size: 0x1B8 (unaligned: 0x1B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBaseBrushTool : public WSDK::UMeshSurfacePointTool
    {
    public:
        // Properties.
        UBrushBaseProperties* BrushProperties{}; // 0xC0
        bool bInBrushStroke{}; // 0xC8
        uint8 padding_1[0x3]{}; // 0xC9
        float WorldToLocalScale{}; // 0xCC
        FBrushStampData LastBrushStamp{}; // 0xD0
        uint8 padding_2[0x10]{}; // 0x178
        TSoftClassPtr<UBrushBaseProperties> PropertyClass{}; // 0x188
        UBrushStampIndicator* BrushStampIndicator{}; // 0x1B0

        // Functions.
    };


}
