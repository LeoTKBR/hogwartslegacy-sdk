#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainValueOverrides.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsCustomBlendDomainOverrides
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FRenderSettingsCustomBlendDomainOverrides& operator=(const FRenderSettingsCustomBlendDomainOverrides& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TWeakObjectPtr<UObject>> InterfaceOverrides{}; // 0x0
        FRenderSettingsCustomBlendDomainValueOverrides ValueOverrides{}; // 0x10

        // Functions.
    };


}
