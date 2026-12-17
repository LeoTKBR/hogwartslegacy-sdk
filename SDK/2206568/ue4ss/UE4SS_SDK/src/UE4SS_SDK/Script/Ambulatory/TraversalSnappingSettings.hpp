#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TraversalModeSnappingSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTraversalSnappingSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FTraversalSnappingSettings& operator=(const FTraversalSnappingSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTraversalModeSnappingSettings ModeSnappingSettings[16]{}; // 0x0
        FTraversalModeSnappingSettings JumpVaultSnappingSettings{}; // 0xC0
        FTraversalModeSnappingSettings AutoTraversalSnappingSettings{}; // 0xCC

        // Functions.
    };


}
