#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FChildActorAttachedActorInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FChildActorAttachedActorInfo& operator=(const FChildActorAttachedActorInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<AActor> Actor{}; // 0x0
        FName SocketName{}; // 0x8
        FTransform RelativeTransform{}; // 0x10

        // Functions.
    };


}
