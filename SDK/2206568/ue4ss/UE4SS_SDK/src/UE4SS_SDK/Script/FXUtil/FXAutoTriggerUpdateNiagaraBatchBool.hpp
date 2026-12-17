#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerUpdateNiagaraBatchVar.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UFXAutoTriggerBool;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerUpdateNiagaraBatchBool : public WSDK::UFXAutoTriggerUpdateNiagaraBatchVar
    {
    public:
        // Properties.
        FName Var{}; // 0x28
        UFXAutoTriggerBool* Bool{}; // 0x30

        // Functions.
    };


}
