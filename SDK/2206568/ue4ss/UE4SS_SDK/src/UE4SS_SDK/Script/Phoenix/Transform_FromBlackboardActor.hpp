#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransform_FromBlackboardActor : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        UActorProvider* Actor{}; // 0x28
        FName BlackboardKeyName{}; // 0x30
        FName SocketName{}; // 0x38

        // Functions.
    };


}
