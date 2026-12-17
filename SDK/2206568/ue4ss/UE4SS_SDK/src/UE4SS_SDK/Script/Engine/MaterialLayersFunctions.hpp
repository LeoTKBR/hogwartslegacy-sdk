#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMaterialFunctionInterface;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialLayersFunctions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMaterialLayersFunctions& operator=(const FMaterialLayersFunctions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UMaterialFunctionInterface*> Layers{}; // 0x0
        TArray<UMaterialFunctionInterface*> Blends{}; // 0x10
        TArray<bool> LayerStates{}; // 0x20
        FString KeyString{}; // 0x30

        // Functions.
    };


}
