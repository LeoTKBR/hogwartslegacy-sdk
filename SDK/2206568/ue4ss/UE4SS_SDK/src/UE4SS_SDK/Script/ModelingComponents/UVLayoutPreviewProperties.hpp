#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/EUVLayoutPreviewSide.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UUVLayoutPreviewProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bVisible{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        float ScaleFactor{}; // 0x64
        EUVLayoutPreviewSide WhichSide{}; // 0x68
        bool bShowWireframe{}; // 0x6C
        uint8 padding_2[0x3]{}; // 0x6D
        FVector2D Shift{}; // 0x70

        // Functions.
    };


}
