#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlTestInnerStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRemoteControlTestInnerStruct& operator=(const FRemoteControlTestInnerStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FColor Color{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<float> FloatArray{}; // 0x8
        TArray<FVector> ArrayOfVectors{}; // 0x18

        // Functions.
    };


}
