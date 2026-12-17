#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/MaterialParameterSetter.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFXWrapper.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyCorruptionData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FMaterialParameterSetter> CorruptionStartMaterialFXs{}; // 0x30
        FMultiFXWrapper CorruptionFX{}; // 0x40
        TArray<FMaterialParameterSetter> CorruptionStopMaterialFXs{}; // 0x78
        FMultiFXWrapper CorruptionStopParticalFX{}; // 0x88

        // Functions.
    };


}
