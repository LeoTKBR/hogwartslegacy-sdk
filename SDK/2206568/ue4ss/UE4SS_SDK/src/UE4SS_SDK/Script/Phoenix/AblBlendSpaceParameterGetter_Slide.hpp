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
    class RC_UE4SS_SDK_API UAblBlendSpaceParameterGetter_Slide : public WSDK::UAblBlendSpaceParameterGetter
    {
    public:
        // Properties.
        float NonStickMax{}; // 0x28
        float DeadZone{}; // 0x2C
        TEnumAsByte<ECustomInterpType::Type> XInterpType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float XInterpSpeed{}; // 0x34
        TEnumAsByte<ECustomInterpType::Type> XFastInterpType{}; // 0x38
        uint8 padding_2[0x3]{}; // 0x39
        float XFastInterpSpeed{}; // 0x3C
        TEnumAsByte<ECustomInterpType::Type> YInterpType{}; // 0x40
        uint8 padding_3[0x3]{}; // 0x41
        float YInterpSpeed{}; // 0x44
        bool bSlipAndFall{}; // 0x48
        bool bReverseDirection{}; // 0x49
        bool bGetBlendParamsFromLast{}; // 0x4A
        uint8 padding_4[0x5]{}; // 0x4B

        // Functions.
    };


}
