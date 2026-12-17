#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerUpdateLocalSkinFXVar.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UFXAutoTriggerLinearColor;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerUpdateLocalSkinFXVarLinearColor : public WSDK::UFXAutoTriggerUpdateLocalSkinFXVar
    {
    public:
        // Properties.
        FName Var{}; // 0x28
        UFXAutoTriggerLinearColor* Color{}; // 0x30

        // Functions.
    };


}
