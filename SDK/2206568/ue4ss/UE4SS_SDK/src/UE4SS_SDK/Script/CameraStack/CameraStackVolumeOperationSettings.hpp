#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackVolumeOperation.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraStackBehavior;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraStackVolumeOperationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCameraStackVolumeOperationSettings& operator=(const FCameraStackVolumeOperationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCameraStackBehavior* BehaviorToAdd{}; // 0x0
        ECameraStackVolumeOperation Operation{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        TSubclassOf<UCameraStackBehavior> ExistingBehaviorClass{}; // 0x10

        // Functions.
    };


}
