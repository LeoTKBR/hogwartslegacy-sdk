#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarBool.hpp>
#include <UE4SS_SDK/Script/Phoenix/CameraHeightWithCullingRenderSettingsComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xB10
    // Size: 0xB20 (unaligned: 0xB20, alignment: 0x10)
    class RC_UE4SS_SDK_API UCameraHeightWithPlayerRequirementsRenderSettingsComponent : public WSDK::UCameraHeightWithCullingRenderSettingsComponent
    {
    public:
        // Properties.
        TArray<FName_GameLogicVarBool> PlayerRequirements{}; // 0xB08
        uint8 padding_1[0x8]{}; // 0xB18

        // Functions.
    };


}
