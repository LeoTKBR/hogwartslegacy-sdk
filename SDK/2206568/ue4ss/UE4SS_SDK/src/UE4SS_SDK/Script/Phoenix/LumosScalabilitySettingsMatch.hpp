#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPhoenixScalabilityLevel.hpp>

namespace WSDK
{
    class AActor;
    class UWorld;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLumosScalabilitySettingsMatch
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FLumosScalabilitySettingsMatch& operator=(const FLumosScalabilitySettingsMatch& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UWorld* World{}; // 0x0
        AActor* Caster{}; // 0x8
        bool bIsPlayer{}; // 0x10
        EPhoenixScalabilityLevel PlatformLevel{}; // 0x11
        uint8 padding_1[0x6]{}; // 0x12

        // Functions.
    };


}
