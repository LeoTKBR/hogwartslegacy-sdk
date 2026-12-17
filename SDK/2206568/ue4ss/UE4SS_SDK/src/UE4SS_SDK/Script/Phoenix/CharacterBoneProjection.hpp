#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterBoneProjectionMotion.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCharacterBoneProjection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FCharacterBoneProjection& operator=(const FCharacterBoneProjection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector ProjectionDirection{}; // 0x0
        FVector ProjectionPerpAxis{}; // 0xC
        FName ProjectionCenter{}; // 0x18
        float ProjectionOffset{}; // 0x20
        FCharacterBoneProjectionMotion Motion{}; // 0x24
        float Scale{}; // 0x38
        float HiddenDelay{}; // 0x3C

        // Functions.
    };


}
