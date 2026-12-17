#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInventoryChangeReason.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInventoryResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FInventoryResult& operator=(const FInventoryResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName CharacterID{}; // 0x0
        FName ItemName{}; // 0x8
        FName ItemType{}; // 0x10
        FName Variation{}; // 0x18
        FName HolderID{}; // 0x20
        int32 Count{}; // 0x28
        bool Stolen{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D
        int32 EconomyValue{}; // 0x30
        int32 SellPrice{}; // 0x34
        int32 SlotNumber{}; // 0x38
        int32 MaxInventoryStack{}; // 0x3C
        bool Droppable{}; // 0x40
        bool UniqueItem{}; // 0x41
        bool KeepOnReset{}; // 0x42
        EInventoryChangeReason Reason{}; // 0x43
        int32 Delta{}; // 0x44
        FName OtherCharacterID{}; // 0x48
        AActor* OtherActor{}; // 0x50
        bool Consumable{}; // 0x58
        bool UsableFromInventory{}; // 0x59
        bool Sellable{}; // 0x5A
        uint8 padding_2[0x5]{}; // 0x5B
        int64 UpdateTime{}; // 0x60
        FName UIDisplayMethod{}; // 0x68
        uint8 padding_3[0x18]{}; // 0x70

        // Functions.
    };


}
