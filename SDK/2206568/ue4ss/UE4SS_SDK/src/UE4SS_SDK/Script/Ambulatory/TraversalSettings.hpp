#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TraversalDetectionSettings.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TraversalDropDownSettings.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TraversalLadderSettings.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TraversalMetricsSettings.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TraversalSnappingSettings.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TraversalSwimDiveSettings.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API UTraversalSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FTraversalDetectionSettings GroundTraversalSettings{}; // 0x30
        FTraversalDetectionSettings JumpFallTraversalSettings{}; // 0x80
        FTraversalMetricsSettings MetricsSettings{}; // 0xD0
        FTraversalSnappingSettings SnappingSettings{}; // 0x100
        FTraversalSwimDiveSettings SwimDiveSettings{}; // 0x1D8
        FTraversalLadderSettings LadderSettings{}; // 0x200
        FTraversalDropDownSettings DropDownSettings{}; // 0x224

        // Functions.
    };


}
