#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AEncounterCreator;
    class AStation;

    // Super Size: 0x248
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AStationLocationCreator : public WSDK::AActor
    {
    public:
        // Properties.
        int32 StationLocationCount{}; // 0x248
        int32 EncounterCount{}; // 0x24C
        TArray<AEncounterCreator*> EncounterCreators{}; // 0x250
        TArray<AStation*> StationLocations{}; // 0x260
        uint8 padding_1[0x30]{}; // 0x270

        // Functions.
    };


}
