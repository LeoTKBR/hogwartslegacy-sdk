#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/EImportanceWeight.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FImportanceTexture
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FImportanceTexture& operator=(const FImportanceTexture& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FIntPoint size{}; // 0x0
        int32 NumMips{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        TArray<float> MarginalCDF{}; // 0x10
        TArray<float> ConditionalCDF{}; // 0x20
        TArray<FColor> TextureData{}; // 0x30
        TWeakObjectPtr<UTexture2D> Texture{}; // 0x40
        TEnumAsByte<EImportanceWeight::Type> Weighting{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49

        // Functions.
    };


}
