#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherDecalPlacementActor : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<FName> DecalTags{}; // 0x248
        bool bEnabled{}; // 0x258
        uint8 padding_1[0x7]{}; // 0x259

        // Functions.
    };


}
