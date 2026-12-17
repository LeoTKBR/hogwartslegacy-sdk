#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPhysicsSimLevelType.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x8
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPhysicsSimLevelRow : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FPhysicsSimLevelRow& operator=(const FPhysicsSimLevelRow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EPhysicsSimLevelType Type{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        TSoftObjectPtr<UWorld> Level{}; // 0x10
        FVector Location{}; // 0x38
        FRotator Rotation{}; // 0x44
        bool bIsPlayerControlled{}; // 0x50
        uint8 padding_2[0x7]{}; // 0x51

        // Functions.
    };


}
