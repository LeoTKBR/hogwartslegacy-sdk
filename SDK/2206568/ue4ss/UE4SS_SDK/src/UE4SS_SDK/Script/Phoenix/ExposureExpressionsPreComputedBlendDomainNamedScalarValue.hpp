#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExposureExpressionsBlendDomainScalarValue.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainName.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsPreComputedBlendDomainNamedScalarValue : public WSDK::UExposureExpressionsBlendDomainScalarValue
    {
    public:
        // Properties.
        FRenderSettingsCustomBlendDomainName BlendDomain{}; // 0x30

        // Functions.
    };


}
