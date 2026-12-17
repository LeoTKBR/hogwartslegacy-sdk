#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENoiseSize.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;

    // Super Size: 0x8
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FObjectSizeClassStruct : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FObjectSizeClassStruct& operator=(const FObjectSizeClassStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Width{}; // 0x8
        float DamagePerSecondMultiplier{}; // 0xC
        TSubclassOf<AMunitionType_Base> OnFireDestroyedAOE{}; // 0x10
        float OnFireDestroyedDamage{}; // 0x18
        ENoiseSize ObjectNoiseSize{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
