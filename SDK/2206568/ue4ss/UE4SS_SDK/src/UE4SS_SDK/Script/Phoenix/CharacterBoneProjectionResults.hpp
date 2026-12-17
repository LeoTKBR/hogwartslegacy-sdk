#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x54 (unaligned: 0x54, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCharacterBoneProjectionResults
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x54;
        }

        FCharacterBoneProjectionResults& operator=(const FCharacterBoneProjectionResults& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 ActiveProjections{}; // 0x0
        FVector ActorCenter{}; // 0x4
        FVector ActorExtent{}; // 0x10
        FVector ProjectionsCenter{}; // 0x1C
        FVector ProjectionsExtent{}; // 0x28
        FVector TotalProjectionsCenter{}; // 0x34
        FVector TotalProjectionsExtent{}; // 0x40
        float ActorRadius{}; // 0x4C
        bool bTotalProjectionsValid{}; // 0x50
        uint8 padding_1[0x3]{}; // 0x51

        // Functions.
    };


}
