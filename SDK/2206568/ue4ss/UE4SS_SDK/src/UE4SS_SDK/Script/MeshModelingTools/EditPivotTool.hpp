#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EditPivotTarget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UEditPivotToolActionPropertySet;
    class UEditPivotToolProperties;

    // Super Size: 0x90
    // Size: 0x200 (unaligned: 0x200, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UEditPivotTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x90
        UEditPivotToolProperties* TransformProps{}; // 0x98
        UEditPivotToolActionPropertySet* EditPivotActions{}; // 0xA0
        uint8 padding_2[0xD0]{}; // 0xA8
        TArray<FEditPivotTarget> ActiveGizmos{}; // 0x178
        uint8 padding_3[0x78]{}; // 0x188

        // Functions.
    };


}
