#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/LightGroupSettings.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightGroupComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        FLightGroupSettings Settings{}; // 0xD8
        uint8 padding_2[0x8]{}; // 0xE8

        // Functions.
        void GetLightRegionGroup(FName& Region, FName& Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.LightGroupComponent:GetLightRegionGroup", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Region, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Group, FName, 0x8)
        }
        void GetLightGroupRegion(FName& Region)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.LightGroupComponent:GetLightGroupRegion", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Region, FName, 0x0)
        }
        void GetLightGroupIndex(int32& GroupNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.LightGroupComponent:GetLightGroupIndex", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupNumber, int32, 0x0)
        }
        void GetLightGroup(FName& Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.LightGroupComponent:GetLightGroup", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Group, FName, 0x0)
        }
    };


}
