#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CapsuleBoundingSphere.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleCapsule.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSimpleCapsuleSkeleton
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FSimpleCapsuleSkeleton& operator=(const FSimpleCapsuleSkeleton& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TMap<FName, FSimpleCapsule> Capsules{}; // 0x8
        TArray<FName> BoneKeys{}; // 0x58
        FCapsuleBoundingSphere Bounds{}; // 0x68
        uint8 padding_2[0x4]{}; // 0x7C

        // Functions.
    };


}
