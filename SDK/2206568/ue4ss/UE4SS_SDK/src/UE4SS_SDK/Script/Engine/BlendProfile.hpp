#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/BlendProfileBoneEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USkeleton;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendProfile : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        USkeleton* OwningSkeleton{}; // 0x30
        TArray<FBlendProfileBoneEntry> ProfileEntries{}; // 0x38

        // Functions.
    };


}
