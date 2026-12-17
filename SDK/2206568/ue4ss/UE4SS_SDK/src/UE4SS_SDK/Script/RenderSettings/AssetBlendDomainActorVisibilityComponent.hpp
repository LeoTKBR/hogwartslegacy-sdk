#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/AssetBlendDomainComponentVisibilityComponent.hpp>

namespace WSDK
{
    // Super Size: 0x240
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UAssetBlendDomainActorVisibilityComponent : public WSDK::UAssetBlendDomainComponentVisibilityComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x238

        // Functions.
    };


}
