#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PropertyAccess/EPropertyAccessIndirectionType.hpp>
#include <UE4SS_SDK/Script/PropertyAccess/EPropertyAccessObjectType.hpp>
#include <Unreal/FieldPath.hpp>

namespace WSDK
{
    class UFunction;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPropertyAccessIndirection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FPropertyAccessIndirection& operator=(const FPropertyAccessIndirection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TFieldPath<FArrayProperty> ArrayProperty{}; // 0x0
        UFunction* Function{}; // 0x20
        int32 ReturnBufferSize{}; // 0x28
        int32 ReturnBufferAlignment{}; // 0x2C
        int32 ArrayIndex{}; // 0x30
        uint32 Offset{}; // 0x34
        EPropertyAccessObjectType ObjectType{}; // 0x38
        EPropertyAccessIndirectionType Type{}; // 0x39
        uint8 padding_1[0x6]{}; // 0x3A

        // Functions.
    };


}
