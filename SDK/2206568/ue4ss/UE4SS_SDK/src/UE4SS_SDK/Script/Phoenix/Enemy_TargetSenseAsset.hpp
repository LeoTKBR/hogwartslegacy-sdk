#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_TargetSenseAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FEnemy_TargetSense TargetSense{}; // 0x30

        // Functions.
    };


}
