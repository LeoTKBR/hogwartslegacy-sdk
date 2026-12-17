#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EValueComparison.hpp>
#include <UE4SS_SDK/Script/Phoenix/MODFilter_SocapAmend_Base.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialCapitalStatusIDs.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UModFilter_SocapAmend_SocialCapitalStatus : public WSDK::UMODFilter_SocapAmend_Base
    {
    public:
        // Properties.
        EValueComparison ComparisonOperator{}; // 0x30
        TEnumAsByte<SocialCapitalStatusIDs> SocialCapitalStatus{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
    };


}
