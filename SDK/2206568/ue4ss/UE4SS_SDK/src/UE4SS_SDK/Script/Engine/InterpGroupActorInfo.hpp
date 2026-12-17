#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInterpGroupActorInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FInterpGroupActorInfo& operator=(const FInterpGroupActorInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ObjectName{}; // 0x0
        TArray<AActor*> Actors{}; // 0x8

        // Functions.
    };


}
