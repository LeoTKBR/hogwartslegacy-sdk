#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FieldPath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimBlueprintFunctionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FAnimBlueprintFunctionData& operator=(const FAnimBlueprintFunctionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TFieldPath<FStructProperty> OutputPoseNodeProperty{}; // 0x0
        TArray<TFieldPath<FStructProperty>> InputPoseNodeProperties{}; // 0x20
        TArray<TFieldPath<FProperty>> InputProperties{}; // 0x30

        // Functions.
    };


}
