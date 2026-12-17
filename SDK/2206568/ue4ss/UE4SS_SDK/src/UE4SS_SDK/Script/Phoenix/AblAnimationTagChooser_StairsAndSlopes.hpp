#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EStairsDirectionState.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_StairsAndSlopes : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        TEnumAsByte<EStairsDirectionState::Type> StairsDirection{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51

        // Functions.
    };


}
