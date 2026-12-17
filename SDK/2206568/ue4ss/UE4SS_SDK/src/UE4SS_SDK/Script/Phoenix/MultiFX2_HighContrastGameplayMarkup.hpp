#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHighContrastGameplayMarkup.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_CustomDepthLockBase.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilValueRenderCustomDepthFilter.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_HighContrastGameplayMarkup : public WSDK::UMultiFX2_CustomDepthLockBase
    {
    public:
        // Properties.
        FStencilValueRenderCustomDepthFilter Filter{}; // 0x68
        EHighContrastGameplayMarkup StencilValue{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        int32 PriorityBoost{}; // 0x84
        uint8 bAutoAdjustForTargeting : 1{}; // 0x88 (0x1)
        uint8 padding_2[0x7]{}; // 0x89

        // Functions.
    };


}
