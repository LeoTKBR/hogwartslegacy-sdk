#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/Axis.hpp>
#include <UE4SS_SDK/Script/AnimationCore/ConstraintDescriptionEx.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAimConstraintDescription : public WSDK::FConstraintDescriptionEx
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FAimConstraintDescription& operator=(const FAimConstraintDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAxis LookAt_Axis{}; // 0x10
        FAxis LookUp_Axis{}; // 0x20
        bool bUseLookUp{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FVector LookUpTarget{}; // 0x34

        // Functions.
    };


}
