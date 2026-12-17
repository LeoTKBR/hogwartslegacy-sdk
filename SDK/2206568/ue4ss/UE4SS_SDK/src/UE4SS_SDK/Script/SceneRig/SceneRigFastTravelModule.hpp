#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SceneRig/EFT_TriggerType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigFastTravelModule : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void SetFastTravelTriggerName(FString& TriggerName, EFT_TriggerType TriggerType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigFastTravelModule:SetFastTravelTriggerName", 17)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigFastTravelModule")
            UE_COPY_PROPERTY_CUSTOM(TriggerName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TriggerType, EFT_TriggerType, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static FString GetFastTravelTriggerName(EFT_TriggerType TriggerType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigFastTravelModule:GetFastTravelTriggerName", 24)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigFastTravelModule")
            UE_COPY_PROPERTY_CUSTOM(TriggerType, EFT_TriggerType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static void ClearFastTravelTriggerName(EFT_TriggerType TriggerType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigFastTravelModule:ClearFastTravelTriggerName", 1)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigFastTravelModule")
            UE_COPY_PROPERTY_CUSTOM(TriggerType, EFT_TriggerType, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
