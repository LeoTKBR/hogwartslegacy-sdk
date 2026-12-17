#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFrozenData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FFrozenData& operator=(const FFrozenData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UMultiFX2_Base*> FX2{}; // 0x0
        FVector ImpactLocation{}; // 0x10
        FVector ImpactNormal{}; // 0x1C
        TSubclassOf<AMunitionType_Base> TalentAOEMunition{}; // 0x28
        uint8 padding_1[0x8]{}; // 0x30

        // Functions.
    };


}
