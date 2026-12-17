#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimContainer.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimLinearSpring.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimPoint.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimPointConstraint.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimPointForce.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimSoftCollision.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCRSimPointContainer : public WSDK::FCRSimContainer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FCRSimPointContainer& operator=(const FCRSimPointContainer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FCRSimPoint> Points{}; // 0x18
        TArray<FCRSimLinearSpring> Springs{}; // 0x28
        TArray<FCRSimPointForce> Forces{}; // 0x38
        TArray<FCRSimSoftCollision> CollisionVolumes{}; // 0x48
        TArray<FCRSimPointConstraint> Constraints{}; // 0x58
        TArray<FCRSimPoint> PreviousStep{}; // 0x68

        // Functions.
    };


}
