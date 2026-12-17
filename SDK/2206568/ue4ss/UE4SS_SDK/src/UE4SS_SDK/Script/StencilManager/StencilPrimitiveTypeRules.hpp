#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/EStencilRulesTypeMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x9 (unaligned: 0x9, alignment: 0x1)
    struct RC_UE4SS_SDK_API FStencilPrimitiveTypeRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x9;
        }

        FStencilPrimitiveTypeRules& operator=(const FStencilPrimitiveTypeRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EStencilRulesTypeMode Static{}; // 0x0
        EStencilRulesTypeMode Skeletal{}; // 0x1
        EStencilRulesTypeMode Instanced{}; // 0x2
        EStencilRulesTypeMode Spline{}; // 0x3
        EStencilRulesTypeMode Moveable{}; // 0x4
        EStencilRulesTypeMode Stationary{}; // 0x5
        EStencilRulesTypeMode ReceivesDecals{}; // 0x6
        EStencilRulesTypeMode ReceivesWeatherDecals{}; // 0x7
        EStencilRulesTypeMode RenderCustomDepth{}; // 0x8

        // Functions.
    };


}
