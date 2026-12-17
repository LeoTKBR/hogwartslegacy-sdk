#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/BlueprintHelper.hpp>

namespace WSDK
{
    class USceneRig;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_Talk_Helper : public WSDK::UBlueprintHelper
    {
    public:
        // Properties.

        // Functions.
        static USceneRig* GetBTTBipedTalkSceneRig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTT_Biped_Talk_Helper:GetBTTBipedTalkSceneRig", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BTT_Biped_Talk_Helper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRig*, 0x0)
        }
    };


}
