#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FieldPath.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UFunction;
    class UStruct;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPropertyAccessSegment
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FPropertyAccessSegment& operator=(const FPropertyAccessSegment& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        UStruct* Struct{}; // 0x8
        TFieldPath<FProperty> Property{}; // 0x10
        UFunction* Function{}; // 0x30
        int32 ArrayIndex{}; // 0x38
        uint16 flags{}; // 0x3C
        uint8 padding_1[0x2]{}; // 0x3E

        // Functions.
    };


}
