#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AsyncLoadWrapper.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>

namespace WSDK
{
    class UAsyncLoadWrapper;
    class UCanvasPanel;
    class UCircularThrobber;
    class UUserWidget;

    // Super Size: 0x308
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_AsyncLoadWrapper_C : public WSDK::UAsyncLoadWrapper
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x308
        UCanvasPanel* Container{}; // 0x310
        UCircularThrobber* Loadingwidget{}; // 0x318

        // Functions.
        UCanvasPanel* GetAttachCanvas()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_AsyncLoadWrapper.UI_BP_AsyncLoadWrapper_C:GetAttachCanvas", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCanvasPanel*, 0x0)
        }
        void GetChild(UUserWidget*& AsyncChildWidget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_AsyncLoadWrapper.UI_BP_AsyncLoadWrapper_C:GetChild", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsyncChildWidget, UUserWidget*, 0x0)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_AsyncLoadWrapper.UI_BP_AsyncLoadWrapper_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_AsyncLoadWrapper.UI_BP_AsyncLoadWrapper_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EditorPreviewConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_AsyncLoadWrapper.UI_BP_AsyncLoadWrapper_C:EditorPreviewConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void InitChild()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_AsyncLoadWrapper.UI_BP_AsyncLoadWrapper_C:InitChild", 0)
            UE_CALL_FUNCTION()
        }
        void ChildLoadComplete(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_AsyncLoadWrapper.UI_BP_AsyncLoadWrapper_C:ChildLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_AsyncLoadWrapper.UI_BP_AsyncLoadWrapper_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetThrobberVisibility(ESlateVisibility NewVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_AsyncLoadWrapper.UI_BP_AsyncLoadWrapper_C:SetThrobberVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_AsyncLoadWrapper(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_AsyncLoadWrapper.UI_BP_AsyncLoadWrapper_C:ExecuteUbergraph_UI_BP_AsyncLoadWrapper", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
