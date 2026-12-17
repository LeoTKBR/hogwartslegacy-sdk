#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/AssetBlendDomainVisibilityComponent.hpp>

namespace WSDK
{
    // Super Size: 0x230
    // Size: 0x240 (unaligned: 0x238, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UAssetBlendDomainComponentVisibilityComponent : public WSDK::UAssetBlendDomainVisibilityComponent
    {
    public:
        // Properties.
        bool bSetDitheredAlpha{}; // 0x230
        uint8 padding_1[0x7]{}; // 0x231

        // Functions.
    };
    #pragma pack(pop)


}
