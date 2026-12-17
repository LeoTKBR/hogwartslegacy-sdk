#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/ModifyMaterials_MaterialOverride.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSmartMaterial
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSmartMaterial& operator=(const FSmartMaterial& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* DefaultMaterial{}; // 0x0
        TArray<FModifyMaterials_MaterialOverride> MaterialOverrides{}; // 0x8

        // Functions.
    };


}
