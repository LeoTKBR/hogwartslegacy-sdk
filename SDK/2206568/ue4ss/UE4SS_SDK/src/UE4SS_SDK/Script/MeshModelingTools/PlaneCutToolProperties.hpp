#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlaneCutToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bSnapToWorldGrid{}; // 0x60
        bool bKeepBothHalves{}; // 0x61
        uint8 padding_1[0x2]{}; // 0x62
        float SpacingBetweenHalves{}; // 0x64
        bool bFillCutHole{}; // 0x68
        bool bShowPreview{}; // 0x69
        bool bFillSpans{}; // 0x6A
        uint8 padding_2[0x5]{}; // 0x6B

        // Functions.
    };


}
