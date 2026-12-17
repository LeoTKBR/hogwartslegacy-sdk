#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMeshEditingMaterialModes.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x60
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshEditingViewProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bShowWireframe{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        EMeshEditingMaterialModes MaterialMode{}; // 0x64
        bool bFlatShading{}; // 0x68
        uint8 padding_2[0x3]{}; // 0x69
        FLinearColor Color{}; // 0x6C
        uint8 padding_3[0x4]{}; // 0x7C
        UTexture2D* Image{}; // 0x80

        // Functions.
    };


}
