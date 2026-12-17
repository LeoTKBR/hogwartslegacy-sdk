#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXAutoTriggerCustomCompaninonBuilder.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UFXAutoTriggerBool;

    // Super Size: 0x28
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerCustomCompaninonBuilderNPC : public WSDK::UFXAutoTriggerCustomCompaninonBuilder
    {
    public:
        // Properties.
        TSoftClassPtr<AActor> ActorType{}; // 0x28
        UFXAutoTriggerBool* Rule{}; // 0x50
        FDbSingleColumnInfo NPCKey{}; // 0x58
        FName NPCKeyName{}; // 0xE0

        // Functions.
    };


}
