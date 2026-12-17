#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x280
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API APrecomputedVisibilityOverrideVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        TArray<AActor*> OverrideVisibleActors{}; // 0x280
        TArray<AActor*> OverrideInvisibleActors{}; // 0x290
        TArray<FName> OverrideInvisibleLevels{}; // 0x2A0

        // Functions.
    };


}
