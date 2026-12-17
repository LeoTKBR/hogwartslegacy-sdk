#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRequiredActorsMatchBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerRequiredActorMatchSpecificNPC : public WSDK::UFXAutoTriggerRequiredActorsMatchBase
    {
    public:
        // Properties.
        FDbSingleColumnInfo NPCKey{}; // 0x28
        FName NPCKeyName{}; // 0xB0

        // Functions.
    };


}
