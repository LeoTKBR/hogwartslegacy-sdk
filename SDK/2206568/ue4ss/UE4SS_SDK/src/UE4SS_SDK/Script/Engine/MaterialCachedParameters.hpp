#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialCachedParameterEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class URuntimeVirtualTexture;
    class UTexture;
    class Ufont;

    // Super Size: 0x0
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialCachedParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x150;
        }

        FMaterialCachedParameters& operator=(const FMaterialCachedParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialCachedParameterEntry RuntimeEntries[5]{}; // 0x0
        TArray<float> ScalarValues{}; // 0xF0
        TArray<FLinearColor> VectorValues{}; // 0x100
        TArray<UTexture*> TextureValues{}; // 0x110
        TArray<Ufont*> FontValues{}; // 0x120
        TArray<int32> FontPageValues{}; // 0x130
        TArray<URuntimeVirtualTexture*> RuntimeVirtualTextureValues{}; // 0x140

        // Functions.
    };


}
