#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Phoenix/MappedParticleEffect.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeletalMesh;

    // Super Size: 0x38
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_PlaySharedParticleEffect : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        bool bAttached{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        FName SocketName{}; // 0x3C
        uint8 padding_2[0x4]{}; // 0x44
        TMap<USkeletalMesh*, FMappedParticleEffect> SharedParticleEffects{}; // 0x48

        // Functions.
    };


}
