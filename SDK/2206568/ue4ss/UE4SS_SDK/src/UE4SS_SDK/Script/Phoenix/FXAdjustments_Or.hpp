#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXAdjustments.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFXAdjustments;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAdjustments_Or : public WSDK::UFXAdjustments
    {
    public:
        // Properties.
        TArray<UFXAdjustments*> Adjustments{}; // 0x28
        bool bFailIfNotFound{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
