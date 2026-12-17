#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;
    class UPhoenixPhysicalMaterial;

    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellInfoData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> IneffectiveFX2{}; // 0x30
        float ChargedActivationDelay{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44
        UPhoenixPhysicalMaterial* WaterPPM{}; // 0x48
        UInteractionArchitectAsset* ImmuneToDataAsset{}; // 0x50
        UInteractionArchitectAsset* ChargedSpellTagDataAsset{}; // 0x58
        TArray<UMultiFX2_Base*> SpellCastFX{}; // 0x60

        // Functions.
    };


}
