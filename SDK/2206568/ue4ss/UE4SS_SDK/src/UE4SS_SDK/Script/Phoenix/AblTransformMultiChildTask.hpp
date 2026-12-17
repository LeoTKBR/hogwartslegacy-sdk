#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCurveVector;

    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAblTransformMultiChildTask
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FAblTransformMultiChildTask& operator=(const FAblTransformMultiChildTask& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ChildName{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x8
        FTransform InitTransform{}; // 0x10
        FTransform DeltaTransform{}; // 0x40
        UCurveVector* DeltaTranslate{}; // 0x70
        UCurveVector* DeltaRotate{}; // 0x78
        UCurveVector* DeltaScale{}; // 0x80
        uint8 padding_2[0x8]{}; // 0x88

        // Functions.
    };


}
