#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/EOdcAuthoredObstacleShape.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    class RC_UE4SS_SDK_API UOdcAuthoredObstacleSetupComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        EOdcAuthoredObstacleShape ShapeType{}; // 0x218
        float MinHeight{}; // 0x21C
        float MaxHeight{}; // 0x220
        uint8 padding_1[0x4]{}; // 0x224
        TArray<FVector> HullPoints{}; // 0x228
        FVector BoxCenter{}; // 0x238
        uint8 padding_2[0xC]{}; // 0x244
        FQuat BoxRotation{}; // 0x250
        FVector BoxExtent{}; // 0x260
        uint8 padding_3[0x4]{}; // 0x26C

        // Functions.
    };


}
