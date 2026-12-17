#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/AssetBlendDomainComponentVisibilityComponent.hpp>

namespace WSDK
{
    // Super Size: 0x240
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UAssetBlendDomainParentVisibilityComponent : public WSDK::UAssetBlendDomainComponentVisibilityComponent
    {
    public:
        // Properties.
        bool bPropagateToChildren{}; // 0x238
        uint8 padding_1[0x7]{}; // 0x239

        // Functions.
    };


}
