#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>

namespace WSDK
{
    class UAnimationAsset;
    class UBehaviorTreeComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_PlayAnimation : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        UAnimationAsset* AnimationToPlay{}; // 0x70
        uint8 bLooping : 1{}; // 0x78 (0x1)
        uint8 bNonBlocking : 1{}; // 0x78 (0x2)
        uint8 padding_1 : 1{}; // 0x78 (0x4)
        uint8 padding_2 : 1{}; // 0x78 (0x8)
        uint8 padding_3 : 1{}; // 0x78 (0x10)
        uint8 padding_4 : 1{}; // 0x78 (0x20)
        uint8 padding_5 : 1{}; // 0x78 (0x40)
        uint8 padding_6 : 1{}; // 0x78 (0x80)
        uint8 padding_7[0x7]{}; // 0x79
        UBehaviorTreeComponent* MyOwnerComp{}; // 0x80
        USkeletalMeshComponent* CachedSkelMesh{}; // 0x88
        uint8 padding_8[0x20]{}; // 0x90

        // Functions.
    };


}
