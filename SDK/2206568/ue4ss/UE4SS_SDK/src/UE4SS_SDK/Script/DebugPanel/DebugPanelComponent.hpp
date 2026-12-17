#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/DebugPanel/EDebugPanelControlID.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDebugPanel;
    class UWorld;

    // Super Size: 0xD0
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UDebugPanelComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TMap<FName, int32> IntVariables{}; // 0xD0
        UDebugPanel* Panel{}; // 0x120

        // Functions.
        void ShowPanel(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:ShowPanel", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetVisible(EDebugPanelControlID controlID, bool Visible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:SetVisible", 3)
            UE_COPY_PROPERTY_CUSTOM(controlID, EDebugPanelControlID, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        bool SetupShadow(EDebugPanelControlID controlID, FVector2D ShadowOffset, FLinearColor shadowColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:SetupShadow", 29)
            UE_COPY_PROPERTY_CUSTOM(controlID, EDebugPanelControlID, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ShadowOffset.X, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ShadowOffset.Y, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, shadowColor.R, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, shadowColor.G, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, shadowColor.b, 0xC, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, shadowColor.A, 0xC, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        bool SetTextAndColor(EDebugPanelControlID controlID, FString& Text, FLinearColor Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:SetTextAndColor", 41)
            UE_COPY_PROPERTY_CUSTOM(controlID, EDebugPanelControlID, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x18, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool SetText(EDebugPanelControlID controlID, FString& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:SetText", 25)
            UE_COPY_PROPERTY_CUSTOM(controlID, EDebugPanelControlID, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool SetFont(EDebugPanelControlID controlID, FSlateFontInfo font)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:SetFont", 97)
            UE_COPY_PROPERTY_CUSTOM(controlID, EDebugPanelControlID, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, font.FontObject, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, font.FontMaterial, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFontOutlineSettings, font.OutlineSettings, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, font.TypefaceFontName, 0x8, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, font.size, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, font.LetterSpacing, 0x8, 0x4C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        bool SetColor(EDebugPanelControlID controlID, FLinearColor Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:SetColor", 21)
            UE_COPY_PROPERTY_CUSTOM(controlID, EDebugPanelControlID, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x4, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool PanelVisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:PanelVisible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMultilineText(EDebugPanelControlID controlID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:IsMultilineText", 2)
            UE_COPY_PROPERTY_CUSTOM(controlID, EDebugPanelControlID, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void HidePanel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:HidePanel", 0)
            UE_CALL_FUNCTION()
        }
        bool EnableMultilineText(EDebugPanelControlID controlID, int32 lineLimit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:EnableMultilineText", 9)
            UE_COPY_PROPERTY_CUSTOM(controlID, EDebugPanelControlID, 0x0)
            UE_COPY_PROPERTY_CUSTOM(lineLimit, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool DisableMultilineText(EDebugPanelControlID controlID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:DisableMultilineText", 2)
            UE_COPY_PROPERTY_CUSTOM(controlID, EDebugPanelControlID, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool CreateUnique(UWorld* onlyForWorld)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:CreateUnique", 9)
            UE_COPY_PROPERTY_CUSTOM(onlyForWorld, UWorld*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool CreateShared(FName ID, UWorld* onlyForWorld)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:CreateShared", 17)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(onlyForWorld, UWorld*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool Created()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:Created", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ClearText(EDebugPanelControlID controlID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:ClearText", 2)
            UE_COPY_PROPERTY_CUSTOM(controlID, EDebugPanelControlID, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool ClearScrollingText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:ClearScrollingText", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool AppendTextLine(FString& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DebugPanel.DebugPanelComponent:AppendTextLine", 17)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
