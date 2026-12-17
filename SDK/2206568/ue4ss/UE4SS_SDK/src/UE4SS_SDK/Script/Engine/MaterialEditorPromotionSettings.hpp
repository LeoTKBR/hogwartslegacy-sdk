#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/FilePath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialEditorPromotionSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMaterialEditorPromotionSettings& operator=(const FMaterialEditorPromotionSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFilePath DefaultMaterialAsset{}; // 0x0
        FFilePath DefaultDiffuseTexture{}; // 0x10
        FFilePath DefaultNormalTexture{}; // 0x20

        // Functions.
    };


}
