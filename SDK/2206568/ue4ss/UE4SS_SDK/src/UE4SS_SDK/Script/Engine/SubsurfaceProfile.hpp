#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/SubsurfaceProfileStruct.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USubsurfaceProfile : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FSubsurfaceProfileStruct Settings{}; // 0x28
        uint8 padding_1[0x4]{}; // 0xB4

        // Functions.
    };


}
