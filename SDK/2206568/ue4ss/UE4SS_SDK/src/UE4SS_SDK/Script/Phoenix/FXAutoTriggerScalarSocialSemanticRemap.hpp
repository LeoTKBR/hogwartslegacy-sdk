#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerScalar.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerScalarSocialSemanticRemap : public WSDK::UFXAutoTriggerScalar
    {
    public:
        // Properties.
        TEnumAsByte<SocialSemanticIDs> SemanticID{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FVector2D SemanticInputStrength{}; // 0x2C
        FVector2D OutputStrength{}; // 0x34
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
