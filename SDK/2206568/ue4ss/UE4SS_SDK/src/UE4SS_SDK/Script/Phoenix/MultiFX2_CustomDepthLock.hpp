#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_CustomDepthLockBase.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilValueRenderCustomDepthFilter.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_CustomDepthLock : public WSDK::UMultiFX2_CustomDepthLockBase
    {
    public:
        // Properties.
        FStencilValueRenderCustomDepthFilter Filter{}; // 0x68
        uint8 StencilValue{}; // 0x80
        bool bRenderCustomDepth{}; // 0x81
        uint8 padding_1[0x2]{}; // 0x82
        int32 StencilLockPriority{}; // 0x84

        // Functions.
    };


}
