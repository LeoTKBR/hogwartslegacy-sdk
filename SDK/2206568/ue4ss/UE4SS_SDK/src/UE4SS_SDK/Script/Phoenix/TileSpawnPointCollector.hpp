#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/CustomButtonWidget.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x528 (unaligned: 0x528, alignment: 0x8)
    class RC_UE4SS_SDK_API ATileSpawnPointCollector : public WSDK::AActor
    {
    public:
        // Properties.
        FCustomButtonWidget UpdateSpawnLocationsDBButton{}; // 0x248
        uint8 padding_1[0x2B0]{}; // 0x278

        // Functions.
    };


}
