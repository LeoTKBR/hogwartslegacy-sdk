#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainVisibilityComponentBase.hpp>

namespace WSDK
{
    // Super Size: 0x230
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API UBlendDomainVisibilityComponent : public WSDK::UBlendDomainVisibilityComponentBase
    {
    public:
        // Properties.
        FBlendDomain BlendDomain{}; // 0x228

        // Functions.
    };


}
