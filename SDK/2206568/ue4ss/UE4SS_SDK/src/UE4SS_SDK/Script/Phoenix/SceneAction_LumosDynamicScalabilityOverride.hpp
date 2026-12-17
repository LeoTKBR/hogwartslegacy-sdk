#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_LumosDynamicScalability.hpp>

namespace WSDK
{
    class ULumosScalabilityOverrideBase;

    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_LumosDynamicScalabilityOverride : public WSDK::USceneAction_LumosDynamicScalability
    {
    public:
        // Properties.
        ULumosScalabilityOverrideBase* ScalabilityOverride{}; // 0x88

        // Functions.
    };


}
