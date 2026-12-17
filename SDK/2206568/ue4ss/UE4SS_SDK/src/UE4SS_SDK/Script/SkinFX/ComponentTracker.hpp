#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ActorTracker.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x10
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FComponentTracker : public WSDK::FActorTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FComponentTracker& operator=(const FComponentTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<USceneComponent> SceneComponent{}; // 0x10

        // Functions.
    };


}
