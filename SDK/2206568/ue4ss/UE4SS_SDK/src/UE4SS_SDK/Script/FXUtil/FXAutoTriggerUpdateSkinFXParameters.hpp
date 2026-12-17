#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerUpdateBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;
    class UFXAutoTriggerUpdateLocalSkinFXVar;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerUpdateSkinFXParameters : public WSDK::UFXAutoTriggerUpdateBase
    {
    public:
        // Properties.
        TSubclassOf<ASkinFXDefinition> SkinFX{}; // 0x28
        TArray<UFXAutoTriggerUpdateLocalSkinFXVar*> Vars{}; // 0x30

        // Functions.
    };


}
