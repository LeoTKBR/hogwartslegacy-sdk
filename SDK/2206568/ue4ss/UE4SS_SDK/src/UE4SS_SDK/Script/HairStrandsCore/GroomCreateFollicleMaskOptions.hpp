#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/FollicleMaskOptions.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGroomCreateFollicleMaskOptions : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 Resolution{}; // 0x28
        int32 RootRadius{}; // 0x2C
        TArray<FFollicleMaskOptions> Grooms{}; // 0x30

        // Functions.
    };


}
