#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_IconButton_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void I_SetIconSize(FVector2D size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_IconButton.UI_BPI_IconButton_C:I_SetIconSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void I_AddExtraContent(UWidget* NewContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_IconButton.UI_BPI_IconButton_C:I_AddExtraContent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetImage(FString& ImageName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_IconButton.UI_BPI_IconButton_C:I_SetImage", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_GetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_IconButton.UI_BPI_IconButton_C:I_GetIconName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconName, FString, 0x0)
        }
        void I_SetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_IconButton.UI_BPI_IconButton_C:I_SetIconName", 16)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
