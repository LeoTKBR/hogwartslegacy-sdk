#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPProbesToneMapping.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderSettingsPPProbes
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRenderSettingsPPProbes& operator=(const FRenderSettingsPPProbes& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FRenderSettingsPPProbesToneMapping ToneMapping{}; // 0x8

        // Functions.
    };


}
