#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSlopeSlideTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float DesiredSlopeSpeed{}; // 0x70
        TEnumAsByte<ECustomInterpType::Type> SlopeVelocityInterpType{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        float SlopeVelocityInterpSpeed{}; // 0x78
        TEnumAsByte<ECustomInterpType::Type> ToFlatGroundInterpType{}; // 0x7C
        uint8 padding_2[0x3]{}; // 0x7D
        float ToFlatGroundInterpSpeed{}; // 0x80
        float SlopeFriction{}; // 0x84

        // Functions.
    };


}
