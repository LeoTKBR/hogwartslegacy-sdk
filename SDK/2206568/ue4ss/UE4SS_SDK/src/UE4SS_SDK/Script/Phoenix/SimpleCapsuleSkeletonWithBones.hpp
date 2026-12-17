#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleCapsuleSkeleton.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSimpleCapsuleSkeletonWithBones : public WSDK::FSimpleCapsuleSkeleton
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FSimpleCapsuleSkeletonWithBones& operator=(const FSimpleCapsuleSkeletonWithBones& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, FTransform> Bones{}; // 0x80

        // Functions.
    };


}
