#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerInstancedFoliageBVHTestEntry.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerMinimumSpeedBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerInstancedFoliageBVHTest : public WSDK::UOverlapEffectsHandlerMinimumSpeedBase
    {
    public:
        // Properties.
        TArray<FOverlapEffectsHandlerInstancedFoliageBVHTestEntry> TypeEvents{}; // 0x50
        int32 UpdateRateMS{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
