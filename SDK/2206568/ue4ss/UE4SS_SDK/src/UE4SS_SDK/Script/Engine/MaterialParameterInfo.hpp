#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialParameterAssociation.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMaterialParameterInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FMaterialParameterInfo& operator=(const FMaterialParameterInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        TEnumAsByte<EMaterialParameterAssociation> Association{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        int32 Index{}; // 0xC

        // Functions.
    };


}
