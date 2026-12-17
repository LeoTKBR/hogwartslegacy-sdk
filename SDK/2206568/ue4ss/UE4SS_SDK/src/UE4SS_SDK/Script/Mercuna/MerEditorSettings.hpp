#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMerEditorSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bEnableExtraLogging{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FLinearColor NavigableColor{}; // 0x2C
        FLinearColor HighCostColor{}; // 0x3C
        FLinearColor UnnavigableColor{}; // 0x4C
        uint8 padding_2[0x1C]{}; // 0x5C

        // Functions.
    };


}
