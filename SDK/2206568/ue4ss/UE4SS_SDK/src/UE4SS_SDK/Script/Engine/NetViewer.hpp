#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AActor;
    class UNetConnection;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNetViewer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNetViewer& operator=(const FNetViewer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNetConnection* Connection{}; // 0x0
        AActor* InViewer{}; // 0x8
        AActor* ViewTarget{}; // 0x10
        FVector ViewLocation{}; // 0x18
        FVector ViewDir{}; // 0x24

        // Functions.
    };


}
