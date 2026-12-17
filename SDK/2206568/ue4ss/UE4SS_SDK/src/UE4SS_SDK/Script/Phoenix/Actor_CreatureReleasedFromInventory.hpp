#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0x38
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_CreatureReleasedFromInventory : public WSDK::UActorProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        bool bGetSavedCreature{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41
        FString SavedCreatureID{}; // 0x48
        FDbSingleColumnInfo DBInfo{}; // 0x58
        bool bUseExistingDOV{}; // 0xE0
        uint8 padding_3[0x7]{}; // 0xE1
        UActorProvider* ExistingDOV{}; // 0xE8
        FName NurturingSpaceOverride{}; // 0xF0
        uint8 padding_4[0x10]{}; // 0xF8

        // Functions.
    };


}
