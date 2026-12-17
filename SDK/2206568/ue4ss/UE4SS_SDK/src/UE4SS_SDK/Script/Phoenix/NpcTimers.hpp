#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NpcActorTimer.hpp>
#include <UE4SS_SDK/Script/Phoenix/NpcFxTimer.hpp>
#include <UE4SS_SDK/Script/Phoenix/NpcTimer.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNpcTimers
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FNpcTimers& operator=(const FNpcTimers& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, FNpcTimer> NpcTimers{}; // 0x0
        TMap<FName, FNpcFxTimer> NpcFxTimers{}; // 0x50
        TMap<FName, FNpcActorTimer> NpcActorTimers{}; // 0xA0

        // Functions.
    };


}
