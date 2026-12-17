#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_ActionParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FNPC_ActionParams& operator=(const FNPC_ActionParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* ActorPtr{}; // 0x0
        FVector Loc{}; // 0x8
        uint8 padding_1[0x4]{}; // 0x14
        FGameplayTagContainer TagContainer{}; // 0x18

        // Functions.
    };


}
