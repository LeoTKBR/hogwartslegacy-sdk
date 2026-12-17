#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EConjurationContext.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTransfigSlotPool
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FTransfigSlotPool& operator=(const FTransfigSlotPool& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SlotID{}; // 0x0
        int32 BaseSlots{}; // 0x8
        int32 MaximumSlots{}; // 0xC
        int32 SlotsUnlocked{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        TMap<EConjurationContext, int32> SlotsOccupied{}; // 0x18

        // Functions.
    };


}
