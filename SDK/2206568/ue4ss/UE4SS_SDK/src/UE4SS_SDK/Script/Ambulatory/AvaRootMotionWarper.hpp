#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaMotionWarpingSyncPoint.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ACharacter;
    class UAvaMotionWarpWindowFinder;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAvaRootMotionWarper
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FAvaRootMotionWarper& operator=(const FAvaRootMotionWarper& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TSubclassOf<UAvaMotionWarpWindowFinder>> DefaultMotionWarpWindowFinders{}; // 0x0
        TWeakObjectPtr<ACharacter> CharacterOwner{}; // 0x10
        TArray<UAvaMotionWarpWindowFinder*> MotionWarpWindowFinders{}; // 0x18
        TMap<FName, FAvaMotionWarpingSyncPoint> SyncPoints{}; // 0x28

        // Functions.
    };


}
