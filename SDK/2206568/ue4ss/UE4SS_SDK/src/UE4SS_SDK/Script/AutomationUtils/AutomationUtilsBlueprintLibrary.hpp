#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAutomationUtilsBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void TakeGameplayAutomationScreenshot(FString& ScreenshotName, float MaxGlobalError, float MaxLocalError, FString& MapNameOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AutomationUtils.AutomationUtilsBlueprintLibrary:TakeGameplayAutomationScreenshot", 40)
            UE_SET_STATIC_SELF("/Script/AutomationUtils.Default__AutomationUtilsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ScreenshotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxGlobalError, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaxLocalError, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(MapNameOverride, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
