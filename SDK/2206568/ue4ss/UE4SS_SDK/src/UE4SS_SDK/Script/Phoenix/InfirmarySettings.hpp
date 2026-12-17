#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UInfirmarySettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 MaximumNumberOfStudentsInInfirmary{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        FString ActivityKey{}; // 0x30
        FString HospitalSiteLocation{}; // 0x40

        // Functions.
    };


}
