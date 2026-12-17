#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExposedValueCopyRecord.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FieldPath.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UFunction;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExposedValueHandler
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FExposedValueHandler& operator=(const FExposedValueHandler& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName BoundFunction{}; // 0x0
        TArray<FExposedValueCopyRecord> CopyRecords{}; // 0x8
        UFunction* Function{}; // 0x18
        TFieldPath<FStructProperty> ValueHandlerNodeProperty{}; // 0x20
        uint8 padding_1[0x10]{}; // 0x40

        // Functions.
    };


}
