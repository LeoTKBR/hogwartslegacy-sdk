#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItemID.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UGearManagerFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool NotEqual_GearItemIDGearItemID(FGearItemID& arg1, FGearItemID& arg)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManagerFunctionLibrary:NotEqual_GearItemIDGearItemID", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManagerFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(arg1, FGearItemID, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(arg, FGearItemID, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool IsValid(FGearItemID& GearItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManagerFunctionLibrary:IsValid", 21)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManagerFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearItemID, FGearItemID, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool EqualEqual_GearItemIDGearItemID(FGearItemID& arg1, FGearItemID& arg2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManagerFunctionLibrary:EqualEqual_GearItemIDGearItemID", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManagerFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(arg1, FGearItemID, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(arg2, FGearItemID, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
    };


}
