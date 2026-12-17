#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequence;
    class USkeletalMeshComponent;

    // Super Size: 0x2C0
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAnimSharingAdditiveInstance : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        TWeakObjectPtr<USkeletalMeshComponent> BaseComponent{}; // 0x2B8
        TWeakObjectPtr<UAnimSequence> AdditiveAnimation{}; // 0x2C0
        float Alpha{}; // 0x2C8
        bool bStateBool{}; // 0x2CC
        uint8 padding_1[0x3]{}; // 0x2CD

        // Functions.
    };


}
