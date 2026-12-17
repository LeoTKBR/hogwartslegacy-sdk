#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Toolset/EToolEffectType.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UToolEffectData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        EToolEffectType EffectType{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        UCurveFloat* GraphCurveFloat{}; // 0x38
        float BaseScale{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };


}
