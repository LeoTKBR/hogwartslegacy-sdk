#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/BrushBaseProperties.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USculptBrushProperties : public WSDK::UBrushBaseProperties
    {
    public:
        // Properties.
        float Depth{}; // 0x78
        bool bHitBackFaces{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D
        float Lazyness{}; // 0x80
        bool bShowPerBrushProps{}; // 0x84
        uint8 padding_2[0x3]{}; // 0x85

        // Functions.
    };


}
