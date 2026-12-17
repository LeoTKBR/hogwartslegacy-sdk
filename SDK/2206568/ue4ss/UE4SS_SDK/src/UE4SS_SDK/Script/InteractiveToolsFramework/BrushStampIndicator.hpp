#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveGizmo.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x38
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBrushStampIndicator : public WSDK::UInteractiveGizmo
    {
    public:
        // Properties.
        float BrushRadius{}; // 0x38
        float BrushFalloff{}; // 0x3C
        FVector BrushPosition{}; // 0x40
        FVector BrushNormal{}; // 0x4C
        bool bDrawIndicatorLines{}; // 0x58
        bool bDrawRadiusCircle{}; // 0x59
        uint8 padding_1[0x2]{}; // 0x5A
        int32 SampleStepCount{}; // 0x5C
        FLinearColor LineColor{}; // 0x60
        float LineThickness{}; // 0x70
        bool bDepthTested{}; // 0x74
        bool bDrawSecondaryLines{}; // 0x75
        uint8 padding_2[0x2]{}; // 0x76
        float SecondaryLineThickness{}; // 0x78
        FLinearColor SecondaryLineColor{}; // 0x7C
        uint8 padding_3[0x4]{}; // 0x8C
        UPrimitiveComponent* AttachedComponent{}; // 0x90
        uint8 padding_4[0x18]{}; // 0x98

        // Functions.
    };


}
