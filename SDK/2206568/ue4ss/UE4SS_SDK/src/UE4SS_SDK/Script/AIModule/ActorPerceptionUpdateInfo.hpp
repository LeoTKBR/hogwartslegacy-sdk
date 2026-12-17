#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIStimulus.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x4)
    struct RC_UE4SS_SDK_API FActorPerceptionUpdateInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FActorPerceptionUpdateInfo& operator=(const FActorPerceptionUpdateInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 TargetId{}; // 0x0
        TWeakObjectPtr<AActor> Target{}; // 0x4
        FAIStimulus Stimulus{}; // 0xC

        // Functions.
    };


}
