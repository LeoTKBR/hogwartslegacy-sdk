#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEmberTrickAxis.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEmberTrickRotation.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;
    class USceneComponent;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API ULumosEmberTrick : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UCurveFloat* RadiusCurve{}; // 0x30
        UCurveFloat* RotationCurve{}; // 0x38
        TEnumAsByte<EEmberTrickAxis::Type> TrickAxis{}; // 0x40
        TEnumAsByte<EEmberTrickRotation::Type> TrickRotation{}; // 0x41
        uint8 padding_1[0x2]{}; // 0x42
        float RadiusValueMultiplier{}; // 0x44
        float RadiusTimeMultiplier{}; // 0x48
        float RotationValueMultiplier{}; // 0x4C
        float RotationTimeMultiplier{}; // 0x50
        TWeakObjectPtr<USceneComponent> TrickSceneComponent{}; // 0x54
        uint8 padding_2[0x4]{}; // 0x5C

        // Functions.
    };


}
