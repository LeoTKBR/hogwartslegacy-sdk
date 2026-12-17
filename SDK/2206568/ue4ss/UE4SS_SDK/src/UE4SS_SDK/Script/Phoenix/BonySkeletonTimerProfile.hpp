#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BonySkeletonAudioEvent.hpp>
#include <UE4SS_SDK/Script/Phoenix/BonySkeletonTimer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;
    class UParticleSystem;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBonySkeletonTimerProfile
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FBonySkeletonTimerProfile& operator=(const FBonySkeletonTimerProfile& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ProfileName{}; // 0x0
        FBonySkeletonTimer ShowSkeletonTimer{}; // 0x8
        FBonySkeletonTimer HideNonSkeletonTimer{}; // 0x10
        FBonySkeletonTimer ParticleStartTimer{}; // 0x18
        UParticleSystem* Particle{}; // 0x20
        TArray<FName> ParticleFXBones{}; // 0x28
        FBonySkeletonTimer SkinFXStartTimer{}; // 0x38
        TSubclassOf<ASkinFXDefinition> SkinFXEffect{}; // 0x40
        TArray<FBonySkeletonAudioEvent> AudioEvents{}; // 0x48

        // Functions.
    };


}
