#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentMobility.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x30
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UDatasmithSceneComponentTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        FTransform RelativeTransform{}; // 0x30
        TEnumAsByte<EComponentMobility::Type> Mobility{}; // 0x60
        uint8 padding_1[0x7]{}; // 0x61
        TSoftObjectPtr<USceneComponent> AttachParent{}; // 0x68
        bool bVisible{}; // 0x90
        uint8 padding_2[0x7]{}; // 0x91
        TSet<FName> Tags{}; // 0x98
        uint8 padding_3[0x8]{}; // 0xE8

        // Functions.
    };


}
