#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    class UAimEyesData;

    // Super Size: 0x10
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FAnimNode_AmbientFacial : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D0;
        }

        FAnimNode_AmbientFacial& operator=(const FAnimNode_AmbientFacial& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink BasePose{}; // 0x10
        UAimEyesData* AimEyesData{}; // 0x20
        uint8 padding_1[0x1A8]{}; // 0x28

        // Functions.
    };


}
