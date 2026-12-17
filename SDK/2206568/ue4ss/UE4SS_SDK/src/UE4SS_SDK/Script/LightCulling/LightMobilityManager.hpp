#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightMobilityManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x28
        UWorld* World{}; // 0x78
        bool bAutoManageMobility{}; // 0x80
        uint8 padding_2[0x7]{}; // 0x81

        // Functions.
    };


}
