#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UPhysicalMaterial;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigidBodyContactInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRigidBodyContactInfo& operator=(const FRigidBodyContactInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector ContactPosition{}; // 0x0
        FVector ContactNormal{}; // 0xC
        float ContactPenetration{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C
        UPhysicalMaterial* PhysMaterial[2]{}; // 0x20

        // Functions.
    };


}
