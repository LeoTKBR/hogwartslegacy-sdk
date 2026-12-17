#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimationShim/DialogueDataTableHandles.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UFacialComponentShimHelper : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static FDialogueDataTableHandles PreloadPlayerMaleFemaleDialogueDataTables()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimationShim.FacialComponentShimHelper:PreloadPlayerMaleFemaleDialogueDataTables", 16)
            UE_SET_STATIC_SELF("/Script/AvaAnimationShim.Default__FacialComponentShimHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDialogueDataTableHandles, 0x0)
        }
    };


}
