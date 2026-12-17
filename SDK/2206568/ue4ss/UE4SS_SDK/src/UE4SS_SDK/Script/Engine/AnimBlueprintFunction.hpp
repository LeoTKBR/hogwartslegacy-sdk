#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimBlueprintFunction
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FAnimBlueprintFunction& operator=(const FAnimBlueprintFunction& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FName Group{}; // 0x8
        int32 OutputPoseNodeIndex{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        TArray<FName> InputPoseNames{}; // 0x18
        TArray<int32> InputPoseNodeIndices{}; // 0x28
        uint8 padding_2[0x28]{}; // 0x38
        bool bImplemented{}; // 0x60
        uint8 padding_3[0x7]{}; // 0x61

        // Functions.
    };


}
