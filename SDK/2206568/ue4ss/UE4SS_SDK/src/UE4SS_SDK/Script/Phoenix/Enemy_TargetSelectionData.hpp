#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetPriority.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_TargetSelectionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FEnemy_TargetSelectionData& operator=(const FEnemy_TargetSelectionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName TargetSelectionScoreSet{}; // 0x0
        TArray<FEnemy_TargetPriority> TargetPriorityList{}; // 0x8

        // Functions.
    };


}
