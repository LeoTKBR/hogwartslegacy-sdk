#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsBlendDomainAsset.hpp>
#include <UE4SS_SDK/Script/RenderSettings/SimpleBlendDomain.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API URenderSettingsBlendDomainSimpleAsset : public WSDK::URenderSettingsBlendDomainAsset
    {
    public:
        // Properties.
        FSimpleBlendDomain BlendDomain{}; // 0x30

        // Functions.
    };


}
