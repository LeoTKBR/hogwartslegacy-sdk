#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRagdollGetupOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FRagdollGetupOptions& operator=(const FRagdollGetupOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRagdollState RequiredState{}; // 0x0
        FName TargetGetupProfile{}; // 0x30

        // Functions.
    };


}
