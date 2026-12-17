#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/LightGroupSettingsOptional.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/LightGroupWindowMaterialsResources.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightGroupsWindowMaterialsComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        FLightGroupSettingsOptional Settings{}; // 0xD8
        FName WindowGroupMaterialParameter{}; // 0xEC
        uint8 padding_2[0x4]{}; // 0xF4
        FLightGroupWindowMaterialsResources Resources{}; // 0xF8
        uint8 padding_3[0x8]{}; // 0x108

        // Functions.
        void RefreshBuildResults()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsWindowMaterialsComponent:RefreshBuildResults", 0)
            UE_CALL_FUNCTION()
        }
    };


}
