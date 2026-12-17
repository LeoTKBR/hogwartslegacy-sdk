#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCameraInputMappings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FCameraInputMappings& operator=(const FCameraInputMappings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName WalkX{}; // 0x0
        FName WalkY{}; // 0x8
        FName LookX{}; // 0x10
        FName LookY{}; // 0x18
        FName MouseLookX{}; // 0x20
        FName MouseLookY{}; // 0x28
        FName TiltX{}; // 0x30
        FName TiltY{}; // 0x38
        FName RollCW{}; // 0x40
        FName RollCCW{}; // 0x48
        FName Dolly{}; // 0x50
        FName Truck{}; // 0x58
        FName PedestalUp{}; // 0x60
        FName PedestalDown{}; // 0x68
        FName ZoomIn{}; // 0x70
        FName ZoomOut{}; // 0x78
        FName FocusDistanceIncrease{}; // 0x80
        FName FocusDistanceDecrease{}; // 0x88
        FName QuickTurn{}; // 0x90

        // Functions.
    };


}
