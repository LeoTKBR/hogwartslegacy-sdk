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
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBlendSpaceParameterGetter_MoveFwdLoop : public WSDK::UAblBlendSpaceParameterGetter
    {
    public:
        // Properties.
        float InterpSpeed{}; // 0x28
        float WadingInterpSpeed{}; // 0x2C
        TEnumAsByte<ECustomInterpType::Type> InterpType{}; // 0x30
        bool bBlendInputOnTransitionOut{}; // 0x31
        bool bUseVelocity{}; // 0x32
        uint8 padding_1[0x5]{}; // 0x33

        // Functions.
    };


}
