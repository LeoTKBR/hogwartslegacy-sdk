#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UBrushBaseProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        float BrushSize{}; // 0x60
        bool bSpecifyRadius{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65
        float BrushRadius{}; // 0x68
        float BrushStrength{}; // 0x6C
        float BrushFalloffAmount{}; // 0x70
        bool bShowStrength{}; // 0x74
        bool bShowFalloff{}; // 0x75
        uint8 padding_2[0x2]{}; // 0x76

        // Functions.
    };


}
