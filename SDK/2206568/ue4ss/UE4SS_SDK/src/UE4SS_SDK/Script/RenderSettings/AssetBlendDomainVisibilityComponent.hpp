#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainVisibilityComponentBase.hpp>

namespace WSDK
{
    class URenderSettingsBlendDomainAsset;

    // Super Size: 0x230
    // Size: 0x230 (unaligned: 0x230, alignment: 0x10)
    class RC_UE4SS_SDK_API UAssetBlendDomainVisibilityComponent : public WSDK::UBlendDomainVisibilityComponentBase
    {
    public:
        // Properties.
        URenderSettingsBlendDomainAsset* BlendDomain{}; // 0x228

        // Functions.
    };


}
