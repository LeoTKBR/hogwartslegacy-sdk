#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeSourceLocal.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeSourceFromScenario : public WSDK::UTimeSourceLocal
    {
    public:
        // Properties.
        FDataTableRowHandle Scenario{}; // 0x38
        float Rate{}; // 0x48
        bool bUseRate{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D

        // Functions.
        void EditorForceUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeSourceFromScenario:EditorForceUpdate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
