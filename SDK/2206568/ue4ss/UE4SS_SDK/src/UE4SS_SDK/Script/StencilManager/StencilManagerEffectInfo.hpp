#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/EStencilManagerEffectPriority.hpp>
#include <UE4SS_SDK/Script/StencilManager/EStencilManagerPreferredEffect.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffect.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerGroupName.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerSkinFX.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilManagerEffectInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x218;
        }

        FStencilManagerEffectInfo& operator=(const FStencilManagerEffectInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FStencilManagerGroupName Group{}; // 0x8
        uint32 LegacyStencilValue{}; // 0x10
        EStencilManagerEffectPriority Priority{}; // 0x14
        EStencilManagerPreferredEffect PreferredEffect{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16
        FLocalStencilEffect LocalDepthFX{}; // 0x18
        FStencilManagerSkinFX SkinFX{}; // 0x1E8
        bool bDisableOverrides{}; // 0x210
        uint8 padding_2[0x7]{}; // 0x211

        // Functions.
    };


}
