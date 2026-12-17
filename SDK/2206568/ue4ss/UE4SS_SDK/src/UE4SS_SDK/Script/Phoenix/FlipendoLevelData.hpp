#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellLevelData.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFlipendoLevelData : public WSDK::FSpellLevelData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FFlipendoLevelData& operator=(const FFlipendoLevelData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x3]{}; // 0x1
        float TapBasePhysicsImpulseXY{}; // 0x4
        float TapBasePhysicsImpulseZ{}; // 0x8
        float TapBaseAngularVelocity{}; // 0xC
        float TapMassScaledPhysicsImpulseXY{}; // 0x10
        float TapMassScaledPhysicsImpulseZ{}; // 0x14
        float TapMassScaleAngularVelocity{}; // 0x18
        float TapMaxVelocity{}; // 0x1C

        // Functions.
    };


}
