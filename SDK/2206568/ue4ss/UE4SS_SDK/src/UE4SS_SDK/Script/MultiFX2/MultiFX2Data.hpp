#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMultiFX2_Base;
    class UObject;

    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMultiFX2Data
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FMultiFX2Data& operator=(const FMultiFX2Data& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        UMultiFX2_Base* MultiBase{}; // 0x8
        uint8 padding_2[0x30]{}; // 0x10
        UObject* FXObject{}; // 0x40
        UMaterialInstanceDynamic* MaterialInstanceDynamic{}; // 0x48
        uint8 padding_3[0x30]{}; // 0x50
        TArray<UObject*> AdditionalObjectArray{}; // 0x80
        uint8 padding_4[0x10]{}; // 0x90

        // Functions.
    };


}
