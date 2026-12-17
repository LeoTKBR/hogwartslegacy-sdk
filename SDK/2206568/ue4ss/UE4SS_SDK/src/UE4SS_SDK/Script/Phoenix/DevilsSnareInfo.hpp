#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UMaterialInstance;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDevilsSnareInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FDevilsSnareInfo& operator=(const FDevilsSnareInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* StaticMesh{}; // 0x0
        UMaterialInstance* Material{}; // 0x8
        FVector OffsetForAreaOfEffectVolume{}; // 0x10
        FVector IncreaseExtentsForAreaOfEffectVolume{}; // 0x1C

        // Functions.
    };


}
