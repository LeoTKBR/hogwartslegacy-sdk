#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ActorTracker.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSocketTracker : public WSDK::FActorTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSocketTracker& operator=(const FSocketTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<USceneComponent> SocketComponent{}; // 0x10
        FName SocketName{}; // 0x18

        // Functions.
    };


}
