#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/ActionToGameLogicInfo.hpp>
#include <UE4SS_SDK/Script/ControlMapper/AxisToGameLogicInfo.hpp>
#include <UE4SS_SDK/Script/ControlMapper/Name_ControlMapperAction.hpp>
#include <UE4SS_SDK/Script/ControlMapper/Name_ControlMapperAxis.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicRealm.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UControlMapperSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName_GameLogicRealm UsesRealm{}; // 0x28
        TMap<FName_ControlMapperAction, FActionToGameLogicInfo> ActionToGameLogicBool{}; // 0x30
        TMap<FName_ControlMapperAxis, FAxisToGameLogicInfo> AxisToGameLogicBool{}; // 0x80

        // Functions.
    };


}
