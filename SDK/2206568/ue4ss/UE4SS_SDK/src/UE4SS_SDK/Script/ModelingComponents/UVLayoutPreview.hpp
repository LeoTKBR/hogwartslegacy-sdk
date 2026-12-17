#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UPreviewMesh;
    class UTriangleSetComponent;
    class UUVLayoutPreviewProperties;

    // Super Size: 0x28
    // Size: 0x140 (unaligned: 0x140, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UUVLayoutPreview : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UUVLayoutPreviewProperties* Settings{}; // 0x28
        UPreviewMesh* PreviewMesh{}; // 0x30
        UTriangleSetComponent* TriangleComponent{}; // 0x38
        bool bShowBackingRectangle{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41
        UMaterialInterface* BackingRectangleMaterial{}; // 0x48
        uint8 padding_2[0xF0]{}; // 0x50

        // Functions.
    };


}
