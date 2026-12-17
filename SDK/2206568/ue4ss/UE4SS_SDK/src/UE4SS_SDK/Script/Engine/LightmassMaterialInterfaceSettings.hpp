#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightmassMaterialInterfaceSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FLightmassMaterialInterfaceSettings& operator=(const FLightmassMaterialInterfaceSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float EmissiveBoost{}; // 0x0
        float DiffuseBoost{}; // 0x4
        float ExportResolutionScale{}; // 0x8
        uint8 bCastShadowAsMasked : 1{}; // 0xC (0x1)
        uint8 bOverrideCastShadowAsMasked : 1{}; // 0xC (0x2)
        uint8 bOverrideEmissiveBoost : 1{}; // 0xC (0x4)
        uint8 bOverrideDiffuseBoost : 1{}; // 0xC (0x8)
        uint8 bOverrideExportResolutionScale : 1{}; // 0xC (0x10)
        uint8 padding_1[0x3]{}; // 0xD

        // Functions.
    };


}
