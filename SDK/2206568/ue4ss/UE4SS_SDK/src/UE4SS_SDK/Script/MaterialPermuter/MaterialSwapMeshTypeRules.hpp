#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapRulesTypeMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x9 (unaligned: 0x9, alignment: 0x1)
    struct RC_UE4SS_SDK_API FMaterialSwapMeshTypeRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x9;
        }

        FMaterialSwapMeshTypeRules& operator=(const FMaterialSwapMeshTypeRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMaterialSwapRulesTypeMode Static{}; // 0x0
        EMaterialSwapRulesTypeMode Skeletal{}; // 0x1
        EMaterialSwapRulesTypeMode Instanced{}; // 0x2
        EMaterialSwapRulesTypeMode Spline{}; // 0x3
        EMaterialSwapRulesTypeMode Moveable{}; // 0x4
        EMaterialSwapRulesTypeMode Stationary{}; // 0x5
        EMaterialSwapRulesTypeMode ReceivesDecals{}; // 0x6
        EMaterialSwapRulesTypeMode ReceivesWeatherDecals{}; // 0x7
        EMaterialSwapRulesTypeMode RenderCustomDepth{}; // 0x8

        // Functions.
    };


}
