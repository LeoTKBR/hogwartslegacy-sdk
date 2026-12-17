#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IGearOverride_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        FName GetOutfitGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearOverride_Interface:GetOutfitGear", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetNeckGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearOverride_Interface:GetNeckGear", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetHouse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearOverride_Interface:GetHouse", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetHeadGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearOverride_Interface:GetHeadGear", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetHandGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearOverride_Interface:GetHandGear", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetFaceGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearOverride_Interface:GetFaceGear", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetBackGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearOverride_Interface:GetBackGear", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
    };


}
