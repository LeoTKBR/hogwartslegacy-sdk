#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBlendSpaceParameterGetter.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EStairsDirectionState.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBlendSpaceParameterGetter_StairsAndSlopes : public WSDK::UAblBlendSpaceParameterGetter
    {
    public:
        // Properties.
        TEnumAsByte<EStairsDirectionState::Type> StairsDirection{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float MinSlope{}; // 0x2C
        float MaxSlope{}; // 0x30
        bool bBlendInputOnTransitionOut{}; // 0x34
        bool bUseVelocity{}; // 0x35
        uint8 padding_2[0x2]{}; // 0x36

        // Functions.
    };


}
