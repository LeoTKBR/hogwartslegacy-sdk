#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcCollisionAreaUsageFlag.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcCollisionChannelSet.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcFlags.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcFlagsDefinition.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcGeometryMetrics.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcLayerConfig.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcSlopeAreaUsageFlag.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API UOdcNavmeshConfig : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FOdcCollisionChannelSet CollisionChannelsAffectingNavmesh{}; // 0x28
        FOdcFlags DefaultAreaUsageFlags{}; // 0x2C
        FOdcFlags CrouchAreaUsageFlags{}; // 0x30
        FOdcFlags DeepWaterAreaUsageFlags{}; // 0x34
        FOdcFlags ShallowWaterAreaUsageFlags{}; // 0x38
        float DefaultPenaltyMultiplier{}; // 0x3C
        FString MarkupCollisionPreset{}; // 0x40
        TArray<FOdcCollisionAreaUsageFlag> CollisionAreaUsageFlags{}; // 0x50
        TArray<FOdcSlopeAreaUsageFlag> SlopeAreaUsageFlags{}; // 0x60
        FOdcLayerConfig LayerConfigs[32]{}; // 0x70
        FOdcFlagsDefinition AreaUsage{}; // 0x1F0
        FOdcFlagsDefinition LinkUsage{}; // 0x200
        FOdcFlagsDefinition ObstacleBlockage{}; // 0x210
        FOdcGeometryMetrics GeometryMetrics{}; // 0x220
        float DefaultDrawDisttance{}; // 0x234

        // Functions.
    };


}
