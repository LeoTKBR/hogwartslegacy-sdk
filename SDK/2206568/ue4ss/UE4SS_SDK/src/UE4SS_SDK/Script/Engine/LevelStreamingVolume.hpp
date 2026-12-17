#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EStreamingVolumeUsage.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API ALevelStreamingVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        TArray<FName> StreamingLevelNames{}; // 0x280
        uint8 bEditorPreVisOnly : 1{}; // 0x290 (0x1)
        uint8 bDisabled : 1{}; // 0x290 (0x2)
        uint8 padding_1 : 1{}; // 0x290 (0x4)
        uint8 padding_2 : 1{}; // 0x290 (0x8)
        uint8 padding_3 : 1{}; // 0x290 (0x10)
        uint8 padding_4 : 1{}; // 0x290 (0x20)
        uint8 padding_5 : 1{}; // 0x290 (0x40)
        uint8 padding_6 : 1{}; // 0x290 (0x80)
        uint8 padding_7[0x3]{}; // 0x291
        TEnumAsByte<EStreamingVolumeUsage> StreamingUsage{}; // 0x294
        uint8 padding_8[0x3]{}; // 0x295

        // Functions.
    };


}
