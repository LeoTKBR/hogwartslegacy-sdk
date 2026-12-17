#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UInteractiveToolPropertySet;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UInteractiveToolPropertySet : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        UInteractiveToolPropertySet* CachedProperties{}; // 0x38
        bool bIsPropertySetEnabled{}; // 0x40
        uint8 padding_2[0x1F]{}; // 0x41

        // Functions.
    };


}
