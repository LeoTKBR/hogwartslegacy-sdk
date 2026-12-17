#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBlendSpaceParameterGetter.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBlendSpaceParameterGetter_Sprint : public WSDK::UAblBlendSpaceParameterGetter
    {
    public:
        // Properties.
        float MaxAngle{}; // 0x28
        float AngleRatioNearZeroTolerance{}; // 0x2C
        float XInterpInSpeed{}; // 0x30
        TEnumAsByte<ECustomInterpType::Type> XInterpInType{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        float XInterpOutSpeed{}; // 0x38
        TEnumAsByte<ECustomInterpType::Type> XInterpOutType{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D
        float MinSlope{}; // 0x40
        float MaxSlope{}; // 0x44
        bool bBlendInputOnTransitionOut{}; // 0x48
        bool bUseVelocity{}; // 0x49
        uint8 padding_3[0x6]{}; // 0x4A

        // Functions.
    };


}
