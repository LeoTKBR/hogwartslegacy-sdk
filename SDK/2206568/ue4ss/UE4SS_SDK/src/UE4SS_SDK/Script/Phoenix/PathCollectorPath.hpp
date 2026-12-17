#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPathCollectorPath
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FPathCollectorPath& operator=(const FPathCollectorPath& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FVector> Path{}; // 0x0
        int32 Priority{}; // 0x10
        float Distance{}; // 0x14
        FString Name{}; // 0x18
        FVector Start{}; // 0x28
        FVector Location{}; // 0x34
        FString IconName{}; // 0x40
        bool bIsMission{}; // 0x50
        uint8 padding_1[0x3]{}; // 0x51
        FName MissionID{}; // 0x54
        FName CharacterID{}; // 0x5C
        bool bTintIt{}; // 0x64
        uint8 padding_2[0xB]{}; // 0x65

        // Functions.
    };


}
