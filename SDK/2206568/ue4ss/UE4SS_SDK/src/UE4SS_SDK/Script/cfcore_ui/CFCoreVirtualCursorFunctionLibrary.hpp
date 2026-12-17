#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class APlayerController;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UCFCoreVirtualCursorFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool IsCursorOverInteractableWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreVirtualCursorFunctionLibrary:IsCursorOverInteractableWidget", 1)
            UE_SET_STATIC_SELF("/Script/cfcore_ui.Default__CFCoreVirtualCursorFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void EnableVirtualCursor(APlayerController* PC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreVirtualCursorFunctionLibrary:EnableVirtualCursor", 8)
            UE_SET_STATIC_SELF("/Script/cfcore_ui.Default__CFCoreVirtualCursorFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PC, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableVirtualCursor(APlayerController* PC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreVirtualCursorFunctionLibrary:DisableVirtualCursor", 8)
            UE_SET_STATIC_SELF("/Script/cfcore_ui.Default__CFCoreVirtualCursorFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PC, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
