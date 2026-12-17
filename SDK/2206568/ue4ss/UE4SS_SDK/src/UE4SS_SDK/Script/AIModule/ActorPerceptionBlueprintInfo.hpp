#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIStimulus.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActorPerceptionBlueprintInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FActorPerceptionBlueprintInfo& operator=(const FActorPerceptionBlueprintInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Target{}; // 0x0
        TArray<FAIStimulus> LastSensedStimuli{}; // 0x8
        uint8 bIsHostile : 1{}; // 0x18 (0x1)
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
