#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UDeviceProfileManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0x28
        TArray<UObject*> Profiles{}; // 0x60
        uint8 padding_2[0xD0]{}; // 0x70

        // Functions.
    };


}
