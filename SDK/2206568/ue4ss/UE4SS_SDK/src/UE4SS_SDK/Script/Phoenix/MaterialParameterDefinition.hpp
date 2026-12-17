#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialParameterDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FMaterialParameterDefinition& operator=(const FMaterialParameterDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, float> ScalarOverrides{}; // 0x0
        TMap<FName, FLinearColor> VectorOverrides{}; // 0x50
        TMap<FName, UTexture*> TextureOverrides{}; // 0xA0

        // Functions.
    };


}
