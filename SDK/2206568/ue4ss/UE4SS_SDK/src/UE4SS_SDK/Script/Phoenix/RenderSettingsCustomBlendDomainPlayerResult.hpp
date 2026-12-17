#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicBoolResult.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomain.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API URenderSettingsCustomBlendDomainPlayerResult : public WSDK::URenderSettingsCustomBlendDomain
    {
    public:
        // Properties.
        FName_GameLogicBoolResult PlayerResult{}; // 0x28

        // Functions.
    };


}
