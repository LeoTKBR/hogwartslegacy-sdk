#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationTransformProvider.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransform_AnimationSocket : public WSDK::UAnimationTransformProvider
    {
    public:
        // Properties.
        UActorProvider* Actor{}; // 0x38
        FName SocketName{}; // 0x40

        // Functions.
    };


}
