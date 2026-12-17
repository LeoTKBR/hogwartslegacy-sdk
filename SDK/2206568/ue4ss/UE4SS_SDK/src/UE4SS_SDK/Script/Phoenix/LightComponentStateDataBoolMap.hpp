#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LightComponentStateData.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class ULightComponent;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightComponentStateDataBoolMap : public WSDK::ULightComponentStateData
    {
    public:
        // Properties.
        TMap<TWeakObjectPtr<ULightComponent>, bool> BoolMap{}; // 0x30

        // Functions.
    };


}
