#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPhysicalBodyBlendInfo;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicalBodyBlendChannel : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<float> ChannelBlendedWeights{}; // 0x28
        TArray<float> ChannelFadeWeights{}; // 0x38
        TArray<UPhysicalBodyBlendInfo*> PhysicalBodyBlendArray{}; // 0x48

        // Functions.
    };


}
