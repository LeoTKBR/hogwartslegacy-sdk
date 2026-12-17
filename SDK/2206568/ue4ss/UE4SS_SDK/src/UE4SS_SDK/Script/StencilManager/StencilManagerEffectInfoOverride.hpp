#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/EStencilManagerPreferredEffect.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffect.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerEffectName.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerGroupName.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerSkinFX.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilManagerEffectInfoOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x218;
        }

        FStencilManagerEffectInfoOverride& operator=(const FStencilManagerEffectInfoOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FStencilManagerEffectName Effect{}; // 0x0
        FStencilManagerGroupName GroupOverride{}; // 0x8
        EStencilManagerPreferredEffect PreferredEffect{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FLocalStencilEffect LocalDepthFX{}; // 0x18
        FStencilManagerSkinFX SkinFX{}; // 0x1E8
        bool bUseGroupOverride{}; // 0x210
        uint8 padding_2[0x7]{}; // 0x211

        // Functions.
    };


}
