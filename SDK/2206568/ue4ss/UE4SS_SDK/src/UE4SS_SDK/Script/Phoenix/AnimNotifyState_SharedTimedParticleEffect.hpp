#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/MappedTimedParticleEffect.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeletalMesh;

    // Super Size: 0x30
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotifyState_SharedTimedParticleEffect : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FName SocketName{}; // 0x30
        TMap<USkeletalMesh*, FMappedTimedParticleEffect> SharedTimedParticleEffects{}; // 0x38

        // Functions.
    };


}
