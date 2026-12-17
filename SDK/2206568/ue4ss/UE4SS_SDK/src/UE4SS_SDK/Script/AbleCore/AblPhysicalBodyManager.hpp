#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UPhysicalBodyBlendChannel;
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPhysicalBodyManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<float> GlobalBlendedWeights{}; // 0x30
        TMap<int32, UPhysicalBodyBlendChannel*> PhysicalBodyBlendChannelMap{}; // 0x40
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0x90
        int32 NumBodies{}; // 0x98
        uint8 padding_2[0x4]{}; // 0x9C

        // Functions.
    };


}
