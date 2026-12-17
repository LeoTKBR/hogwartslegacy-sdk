#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Serialization/StructSerializerBuiltinTestStruct.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStructSerializerSetTestStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x140;
        }

        FStructSerializerSetTestStruct& operator=(const FStructSerializerSetTestStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSet<FString> StrSet{}; // 0x0
        TSet<int32> IntSet{}; // 0x50
        TSet<FName> NameSet{}; // 0xA0
        TSet<FStructSerializerBuiltinTestStruct> StructSet{}; // 0xF0

        // Functions.
    };


}
