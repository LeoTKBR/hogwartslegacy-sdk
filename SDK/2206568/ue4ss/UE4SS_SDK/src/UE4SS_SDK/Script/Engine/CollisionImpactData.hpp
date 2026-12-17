#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/RigidBodyContactInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCollisionImpactData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCollisionImpactData& operator=(const FCollisionImpactData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRigidBodyContactInfo> ContactInfos{}; // 0x0
        FVector TotalNormalImpulse{}; // 0x10
        FVector TotalFrictionImpulse{}; // 0x1C
        bool bIsVelocityDeltaUnderThreshold{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
    };


}
