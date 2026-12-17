#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationSettingsBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UDynamicLightAdaptationModSettingsInterface;

    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDynamicLightAdaptationSettings : public WSDK::FDynamicLightAdaptationSettingsBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FDynamicLightAdaptationSettings& operator=(const FDynamicLightAdaptationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UDynamicLightAdaptationModSettingsInterface* ModInterface{}; // 0x48
        TArray<UDynamicLightAdaptationModSettingsInterface*> ModInterfaces{}; // 0x50

        // Functions.
    };


}
