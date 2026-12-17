#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Overlay/Overlays.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBasicOverlays;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalizedOverlays : public WSDK::UOverlays
    {
    public:
        // Properties.
        UBasicOverlays* DefaultOverlays{}; // 0x28
        TMap<FString, UBasicOverlays*> LocaleToOverlaysMap{}; // 0x30

        // Functions.
    };


}
