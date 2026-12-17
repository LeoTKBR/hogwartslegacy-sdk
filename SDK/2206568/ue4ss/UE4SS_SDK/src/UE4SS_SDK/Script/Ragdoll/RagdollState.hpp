#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class URagdollSensoryState;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRagdollState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRagdollState& operator=(const FRagdollState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<URagdollSensoryState*> RequiredAll{}; // 0x0
        TArray<URagdollSensoryState*> RequiredAny{}; // 0x10
        TArray<URagdollSensoryState*> RequiredNone{}; // 0x20

        // Functions.
    };


}
