#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x620 (unaligned: 0x620, alignment: 0x10)
    class RC_UE4SS_SDK_API ULumosPostProcessingAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FPostProcessSettings PostProcessSettings{}; // 0x30

        // Functions.
    };


}
