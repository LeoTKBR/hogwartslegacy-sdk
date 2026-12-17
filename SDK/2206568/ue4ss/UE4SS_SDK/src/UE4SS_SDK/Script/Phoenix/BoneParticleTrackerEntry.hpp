#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UParticleSystemComponent;
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBoneParticleTrackerEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FBoneParticleTrackerEntry& operator=(const FBoneParticleTrackerEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<USceneComponent> ParentComponent{}; // 0x0
        TWeakObjectPtr<UParticleSystemComponent> ParticleSystem{}; // 0x8
        FName AttachBone{}; // 0x10

        // Functions.
    };


}
