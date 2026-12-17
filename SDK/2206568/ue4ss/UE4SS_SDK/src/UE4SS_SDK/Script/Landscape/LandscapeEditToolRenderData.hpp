#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLandscapeEditToolRenderData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FLandscapeEditToolRenderData& operator=(const FLandscapeEditToolRenderData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* ToolMaterial{}; // 0x0
        UMaterialInterface* GizmoMaterial{}; // 0x8
        int32 SelectedType{}; // 0x10
        int32 DebugChannelR{}; // 0x14
        int32 DebugChannelG{}; // 0x18
        int32 DebugChannelB{}; // 0x1C
        UTexture2D* DataTexture{}; // 0x20
        UTexture2D* LayerContributionTexture{}; // 0x28
        UTexture2D* DirtyTexture{}; // 0x30

        // Functions.
    };


}
