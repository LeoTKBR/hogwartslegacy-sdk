#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXAutoTriggerDriver.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXAutoTriggerEffectInfo.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXAutoTriggerDriverSocialSemantic : public WSDK::USkinFXAutoTriggerDriver
    {
    public:
        // Properties.
        TEnumAsByte<SocialSemanticIDs> SemanticID{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FVector2D SemanticInputStrength{}; // 0x34
        FVector2D OutputStrength{}; // 0x3C
        FName SkinFXStrengthParameter{}; // 0x44
        bool bZeroNonZero{}; // 0x4C
        uint8 padding_2[0x3]{}; // 0x4D
        FSkinFXAutoTriggerEffectInfo EffectInfo{}; // 0x50
        float Priority{}; // 0x90
        uint8 padding_3[0x4]{}; // 0x94

        // Functions.
    };


}
