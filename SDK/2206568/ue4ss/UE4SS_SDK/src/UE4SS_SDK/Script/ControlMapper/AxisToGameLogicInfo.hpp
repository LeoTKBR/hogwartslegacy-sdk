#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputToGameLogicInfo.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarFloat.hpp>

namespace WSDK
{
    // Super Size: 0xC
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAxisToGameLogicInfo : public WSDK::FInputToGameLogicInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FAxisToGameLogicInfo& operator=(const FAxisToGameLogicInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName_GameLogicVarFloat FloatVarName{}; // 0xC
        float EnterValue{}; // 0x14
        float ExitValue{}; // 0x18

        // Functions.
    };


}
