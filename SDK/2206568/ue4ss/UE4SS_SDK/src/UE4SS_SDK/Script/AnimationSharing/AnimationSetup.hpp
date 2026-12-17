#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformBool.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequence;
    class UAnimSharingStateInstance;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimationSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAnimationSetup& operator=(const FAnimationSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimSequence* AnimSequence{}; // 0x0
        TSubclassOf<UAnimSharingStateInstance> AnimBlueprint{}; // 0x8
        FPerPlatformInt NumRandomizedInstances{}; // 0x10
        FPerPlatformBool Enabled{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15

        // Functions.
    };


}
