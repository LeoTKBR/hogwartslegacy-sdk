#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXUpdate_Tick.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFXAdjustments;

    // Super Size: 0x80
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_ApplyAdjustments : public WSDK::UFXUpdate_Tick
    {
    public:
        // Properties.
        bool bUseFXAsSource{}; // 0x80
        uint8 padding_1[0x7]{}; // 0x81
        TArray<UFXAdjustments*> Adjustments{}; // 0x88
        bool bDeactivateIfAdjustmentsFail{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99

        // Functions.
    };


}
