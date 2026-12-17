#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UCollisionGeometryVisualizationProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        float LineThickness{}; // 0x60
        bool bShowHidden{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65
        FColor Color{}; // 0x68
        uint8 padding_2[0x4]{}; // 0x6C

        // Functions.
    };


}
