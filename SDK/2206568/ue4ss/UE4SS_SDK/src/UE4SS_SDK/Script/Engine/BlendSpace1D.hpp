#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlendSpaceBase.hpp>

namespace WSDK
{
    // Super Size: 0x148
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendSpace1D : public WSDK::UBlendSpaceBase
    {
    public:
        // Properties.
        bool bScaleAnimation{}; // 0x148
        uint8 padding_1[0x7]{}; // 0x149

        // Functions.
    };


}
