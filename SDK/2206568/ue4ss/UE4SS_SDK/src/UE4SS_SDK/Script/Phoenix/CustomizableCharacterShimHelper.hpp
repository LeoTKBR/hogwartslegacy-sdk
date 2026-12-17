#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UCustomizableCharacterShimHelper : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static bool SetCharacterLookOverride(FName CharacterID, FName CharacterIdOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CustomizableCharacterShimHelper:SetCharacterLookOverride", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CustomizableCharacterShimHelper")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterIdOverride, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool RemoveCharacterLookOverride(FName CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CustomizableCharacterShimHelper:RemoveCharacterLookOverride", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CustomizableCharacterShimHelper")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static FName GetCharacterLookOverride(FName CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CustomizableCharacterShimHelper:GetCharacterLookOverride", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CustomizableCharacterShimHelper")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
    };


}
