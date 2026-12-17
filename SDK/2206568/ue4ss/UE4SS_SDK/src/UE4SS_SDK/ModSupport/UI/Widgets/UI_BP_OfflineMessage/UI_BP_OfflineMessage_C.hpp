#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixImage;

    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_OfflineMessage_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* Background{}; // 0x268
        UPhoenixImage* OfflineIcon{}; // 0x270

        // Functions.
        void ShowIfCFServerUnreachableError(FCFCoreError CFCoreError)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_OfflineMessage.UI_BP_OfflineMessage_C:ShowIfCFServerUnreachableError", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreError.isError, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreErrorCodes, CFCoreError.code, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCFCoreApiResponseError, CFCoreError.apiError, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreError.Description, 0x0, 0x28)
            UE_CALL_FUNCTION()
        }
    };


}
