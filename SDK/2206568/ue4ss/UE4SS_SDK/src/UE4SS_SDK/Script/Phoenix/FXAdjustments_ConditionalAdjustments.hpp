#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXAdjustments.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFXAdjustments;
    class UFXFilter;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAdjustments_ConditionalAdjustments : public WSDK::UFXAdjustments
    {
    public:
        // Properties.
        TArray<UFXFilter*> filters{}; // 0x28
        TArray<UFXAdjustments*> ConitionalAdjustments{}; // 0x38
        bool bFailIfNotFound{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
