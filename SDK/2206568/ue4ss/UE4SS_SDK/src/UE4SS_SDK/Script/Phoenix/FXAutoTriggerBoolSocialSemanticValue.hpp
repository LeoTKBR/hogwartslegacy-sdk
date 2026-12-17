#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerBool.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerBoolSocialSemanticValue : public WSDK::UFXAutoTriggerBool
    {
    public:
        // Properties.
        TEnumAsByte<SocialSemanticIDs> SemanticID{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        int32 Value{}; // 0x2C

        // Functions.
    };


}
