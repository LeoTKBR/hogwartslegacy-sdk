#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStencilManagerExternalControl;

    // Super Size: 0x30
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManagerExternalControls : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UStencilManagerExternalControl* SystemEnable{}; // 0x30
        TMap<FName, UStencilManagerExternalControl*> GroupEnable{}; // 0x38

        // Functions.
    };


}
