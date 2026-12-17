#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationSharing/AnimSharingStateInstance.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFacialAnimType.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAimEyesData;
    class UAnimSequence;
    class UPoseAsset;

    // Super Size: 0x2E0
    // Size: 0x3B0 (unaligned: 0x3B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPhxAnimSharingStateInstance : public WSDK::UAnimSharingStateInstance
    {
    public:
        // Properties.
        bool bIsFemale{}; // 0x2D8
        bool bUseEyeAnims{}; // 0x2D9
        bool bUseMouthAnims{}; // 0x2DA
        bool bFullBodyAnimHasEyes{}; // 0x2DB
        bool bFullBodyAnimHasMouth{}; // 0x2DC
        uint8 padding_1[0x3]{}; // 0x2DD
        UPoseAsset* FemalePoseAsset{}; // 0x2E0
        UPoseAsset* MalePoseAsset{}; // 0x2E8
        UPoseAsset* ActivePoseAsset{}; // 0x2F0
        UAimEyesData* ActiveEyeAsset{}; // 0x2F8
        UAnimSequence* FacialAnimationToPlay{}; // 0x300
        TMap<TEnumAsByte<EFacialAnimType>, UAnimSequence*> MapFacialAnimations{}; // 0x308
        TMap<TEnumAsByte<EFacialAnimType>, UAimEyesData*> MapEyeAnimations{}; // 0x358
        TEnumAsByte<EFacialAnimType> UseFacialAnimation{}; // 0x3A8
        uint8 padding_2[0x7]{}; // 0x3A9

        // Functions.
    };


}
