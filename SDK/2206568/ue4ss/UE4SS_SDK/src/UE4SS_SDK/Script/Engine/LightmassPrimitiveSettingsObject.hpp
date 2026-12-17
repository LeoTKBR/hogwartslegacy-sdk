#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/LightmassPrimitiveSettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightmassPrimitiveSettingsObject : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FLightmassPrimitiveSettings LightmassSettings{}; // 0x28

        // Functions.
    };


}
