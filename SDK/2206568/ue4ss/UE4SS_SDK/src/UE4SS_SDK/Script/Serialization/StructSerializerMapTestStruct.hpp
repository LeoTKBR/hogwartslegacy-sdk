#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Serialization/StructSerializerBuiltinTestStruct.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStructSerializerMapTestStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x140;
        }

        FStructSerializerMapTestStruct& operator=(const FStructSerializerMapTestStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<int32, FString> IntToStr{}; // 0x0
        TMap<FString, FString> StrToStr{}; // 0x50
        TMap<FString, FVector> StrToVec{}; // 0xA0
        TMap<FString, FStructSerializerBuiltinTestStruct> StrToStruct{}; // 0xF0

        // Functions.
    };


}
