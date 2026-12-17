#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandler.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerWindSpeedEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UOverlapEffectsClothingDataAsset;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerWindSpeed : public WSDK::UOverlapEffectsHandler
    {
    public:
        // Properties.
        TArray<FOverlapEffectsHandlerWindSpeedEntry> Events{}; // 0x30
        UOverlapEffectsClothingDataAsset* ClothingTypesDatabase{}; // 0x40
        FName ActorWindSpeedRTPC{}; // 0x48
        FName ActorIndoorsRTPC{}; // 0x50
        FName ActorClothingTypeRTPC{}; // 0x58
        int32 UpdateRateMS{}; // 0x60
        float NextUpdate{}; // 0x64
        int32 ClothingTypes{}; // 0x68
        float LastActorWindSpeedRTPC{}; // 0x6C
        float LastActorIndoorsRTPC{}; // 0x70
        uint8 LastActorClothingTypeRTPC{}; // 0x74
        bool bUseRelativeWindVelocity{}; // 0x75
        bool bUseActorWindSpeedRTPC{}; // 0x76
        bool bUseActorIndoorsRTPC{}; // 0x77
        bool bUseActorClothingTypeRTPC{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
    };


}
