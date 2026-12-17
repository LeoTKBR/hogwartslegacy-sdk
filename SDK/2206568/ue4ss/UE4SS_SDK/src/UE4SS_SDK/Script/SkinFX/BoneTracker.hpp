#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ActorTracker.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkinnedMeshComponent;

    // Super Size: 0x10
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBoneTracker : public WSDK::FActorTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FBoneTracker& operator=(const FBoneTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<USkinnedMeshComponent> BoneComponent{}; // 0x10
        FName BoneName{}; // 0x18
        int32 BoneIndex{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
