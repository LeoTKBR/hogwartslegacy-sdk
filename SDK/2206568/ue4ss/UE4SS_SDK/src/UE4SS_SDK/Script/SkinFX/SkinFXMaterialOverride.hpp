#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXMaterialOverrideType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXMaterialOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSkinFXMaterialOverride& operator=(const FSkinFXMaterialOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESkinFXMaterialOverrideType Type{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TArray<TSoftObjectPtr<UMaterialInterface>> Materials{}; // 0x8

        // Functions.
    };


}
