#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTCompositeNode.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/EUtilitySelectionMethod.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTComposite_UtilitySelector : public WSDK::UBTCompositeNode
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x90
        EUtilitySelectionMethod SelectionMethod{}; // 0x98
        uint8 padding_2[0x3]{}; // 0x99
        float WeightThreshold{}; // 0x9C
        bool bIgnoreRank{}; // 0xA0
        uint8 padding_3[0x4F]{}; // 0xA1

        // Functions.
    };


}
