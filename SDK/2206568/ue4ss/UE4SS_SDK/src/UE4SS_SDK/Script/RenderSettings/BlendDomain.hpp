#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainLegacy.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class URenderSettingsCustomBlendDomain;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBlendDomain : public WSDK::FBlendDomainLegacy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FBlendDomain& operator=(const FBlendDomain& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<URenderSettingsCustomBlendDomain*> CustomBlends{}; // 0x28

        // Functions.
    };


}
