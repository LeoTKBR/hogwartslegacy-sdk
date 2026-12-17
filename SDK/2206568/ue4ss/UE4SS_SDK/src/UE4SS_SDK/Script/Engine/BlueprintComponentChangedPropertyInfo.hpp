#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStruct;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBlueprintComponentChangedPropertyInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FBlueprintComponentChangedPropertyInfo& operator=(const FBlueprintComponentChangedPropertyInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PropertyName{}; // 0x0
        int32 ArrayIndex{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        UStruct* PropertyScope{}; // 0x10

        // Functions.
    };


}
