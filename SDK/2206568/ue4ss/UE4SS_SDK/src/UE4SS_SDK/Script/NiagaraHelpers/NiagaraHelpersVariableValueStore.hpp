#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraHelpersVariableValueStore
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x230;
        }

        FNiagaraHelpersVariableValueStore& operator=(const FNiagaraHelpersVariableValueStore& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, float> Floats{}; // 0x0
        TMap<FName, FLinearColor> LinearColors{}; // 0x50
        TMap<FName, bool> Bools{}; // 0xA0
        TMap<FName, int32> Integers{}; // 0xF0
        TMap<FName, FVector> Vectors{}; // 0x140
        TMap<FName, FRotator> Rotators{}; // 0x190
        TMap<FName, UMaterialInterface*> Materials{}; // 0x1E0

        // Functions.
    };


}
