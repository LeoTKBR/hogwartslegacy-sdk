#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EPlatformInterfaceDataType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPlatformInterfaceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FPlatformInterfaceData& operator=(const FPlatformInterfaceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName DataName{}; // 0x0
        TEnumAsByte<EPlatformInterfaceDataType> Type{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        int32 IntValue{}; // 0xC
        float FloatValue{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14
        FString StringValue{}; // 0x18
        UObject* ObjectValue{}; // 0x28

        // Functions.
    };


}
