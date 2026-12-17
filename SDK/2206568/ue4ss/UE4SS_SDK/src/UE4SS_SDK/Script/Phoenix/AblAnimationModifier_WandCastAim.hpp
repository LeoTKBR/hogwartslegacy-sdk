#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationModifier.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationModifier_WandCastAim : public WSDK::UAblAnimationModifier
    {
    public:
        // Properties.
        FBoneReferenceEx ShoulderBone{}; // 0x28
        FName BoneName{}; // 0x38
        FName EventName{}; // 0x40
        float DefaultInterpTime{}; // 0x48
        bool bLoop{}; // 0x4C
        bool bAlwaysUseCurrentAimInfo{}; // 0x4D
        uint8 padding_1[0x2]{}; // 0x4E
        float AimYawInterpSpeed{}; // 0x50
        float AimPitchInterpSpeed{}; // 0x54

        // Functions.
    };


}
