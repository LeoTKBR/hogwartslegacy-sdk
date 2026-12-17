#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EWandCastType.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UablWandCastContextsTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        TEnumAsByte<EWandCastType::Type> WandCastType{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        TMap<int32, bool> FrameReachedMap{}; // 0x30
        float ElapsedTime{}; // 0x80
        uint8 padding_2[0x4]{}; // 0x84

        // Functions.
    };


}
