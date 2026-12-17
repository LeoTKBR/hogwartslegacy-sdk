#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesInterpolants.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ULerpVolumeFinalInterpolant;
    class ULerpVolumeInterpolant;

    // Super Size: 0x30
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumesLibrary : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TEnumAsByte<ECollisionChannel> VolumeCollisionChannel{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        FLerpVolumesInterpolants Interpolants{}; // 0x38
        TArray<ULerpVolumeInterpolant*> DefaultInterpolants{}; // 0x218
        float DefaultInterpolantsPriority{}; // 0x228
        uint8 padding_2[0x4]{}; // 0x22C
        TArray<ULerpVolumeFinalInterpolant*> FinalInterpolants{}; // 0x230

        // Functions.
    };


}
