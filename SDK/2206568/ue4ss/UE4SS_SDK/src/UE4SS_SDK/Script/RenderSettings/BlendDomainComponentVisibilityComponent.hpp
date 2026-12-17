#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainVisibilityComponent.hpp>

namespace WSDK
{
    // Super Size: 0x260
    // Size: 0x270 (unaligned: 0x268, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UBlendDomainComponentVisibilityComponent : public WSDK::UBlendDomainVisibilityComponent
    {
    public:
        // Properties.
        bool bSetDitheredAlpha{}; // 0x260
        uint8 padding_1[0x7]{}; // 0x261

        // Functions.
    };
    #pragma pack(pop)


}
