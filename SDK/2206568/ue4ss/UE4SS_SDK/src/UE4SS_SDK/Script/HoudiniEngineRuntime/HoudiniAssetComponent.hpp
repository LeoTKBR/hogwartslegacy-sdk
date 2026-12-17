#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BodyInstance.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/Engine/WalkableSlopeOverride.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/ECollisionTraceFlag.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAssetUserData;
    class UFoliageType_InstancedStaticMesh;
    class UPhysicalMaterial;

    // Super Size: 0x480
    // Size: 0xC10 (unaligned: 0xC10, alignment: 0x10)
    class RC_UE4SS_SDK_API UHoudiniAssetComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x480
        uint8 bGeneratedDoubleSidedGeometry : 1{}; // 0x488 (0x1)
        uint8 padding_2 : 1{}; // 0x488 (0x2)
        uint8 padding_3 : 1{}; // 0x488 (0x4)
        uint8 padding_4 : 1{}; // 0x488 (0x8)
        uint8 padding_5 : 1{}; // 0x488 (0x10)
        uint8 padding_6 : 1{}; // 0x488 (0x20)
        uint8 padding_7 : 1{}; // 0x488 (0x40)
        uint8 padding_8 : 1{}; // 0x488 (0x80)
        uint8 padding_9[0x7]{}; // 0x489
        UPhysicalMaterial* GeneratedPhysMaterial{}; // 0x490
        FBodyInstance DefaultBodyInstance{}; // 0x498
        TEnumAsByte<ECollisionTraceFlag> GeneratedCollisionTraceFlag{}; // 0x5F0
        uint8 padding_10[0x3]{}; // 0x5F1
        int32 GeneratedLightMapResolution{}; // 0x5F4
        float GeneratedLpvBiasMultiplier{}; // 0x5F8
        float GeneratedDistanceFieldResolutionScale{}; // 0x5FC
        FWalkableSlopeOverride GeneratedWalkableSlopeOverride{}; // 0x600
        int32 GeneratedLightMapCoordinateIndex{}; // 0x610
        uint8 bGeneratedUseMaximumStreamingTexelRatio : 1{}; // 0x614 (0x1)
        uint8 padding_11 : 1{}; // 0x614 (0x2)
        uint8 padding_12 : 1{}; // 0x614 (0x4)
        uint8 padding_13 : 1{}; // 0x614 (0x8)
        uint8 padding_14 : 1{}; // 0x614 (0x10)
        uint8 padding_15 : 1{}; // 0x614 (0x20)
        uint8 padding_16 : 1{}; // 0x614 (0x40)
        uint8 padding_17 : 1{}; // 0x614 (0x80)
        uint8 padding_18[0x3]{}; // 0x615
        float GeneratedStreamingDistanceMultiplier{}; // 0x618
        uint8 padding_19[0x4]{}; // 0x61C
        UFoliageType_InstancedStaticMesh* GeneratedFoliageDefaultSettings{}; // 0x620
        TArray<UAssetUserData*> GeneratedAssetUserData{}; // 0x628
        uint8 padding_20[0x4C8]{}; // 0x638
        FText BakeFolder{}; // 0xB00
        FText TempCookFolder{}; // 0xB18
        uint8 padding_21[0xE0]{}; // 0xB30

        // Functions.
        int32 GetAssetId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniEngineRuntime.HoudiniAssetComponent:GetAssetId", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
