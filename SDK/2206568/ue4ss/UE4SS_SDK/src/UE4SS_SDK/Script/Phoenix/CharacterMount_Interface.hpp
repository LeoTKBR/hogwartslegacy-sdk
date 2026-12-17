#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ICharacterMount_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetClothTargetsStartDelegate(FScriptDelegate& Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterMount_Interface:SetClothTargetsStartDelegate", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
        }
        void SetClothTargetsEndDelegate(FScriptDelegate& Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterMount_Interface:SetClothTargetsEndDelegate", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
        }
    };


}
