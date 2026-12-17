#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPointOfInterestState.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API APointOfInterestMarkup : public WSDK::AActor
    {
    public:
        // Properties.
        FDbSingleColumnInfo PointOfInterestId{}; // 0x248
        float DiscoverDistance{}; // 0x2D0
        EPointOfInterestState State{}; // 0x2D4
        uint8 padding_1[0x3]{}; // 0x2D5

        // Functions.
    };


}
