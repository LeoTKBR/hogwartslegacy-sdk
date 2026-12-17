#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UObject;
    class UUserWidget;

    // Super Size: 0x268
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UAsyncLoadWrapper : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FSoftClassPath ChildWidgetClassRef{}; // 0x268
        TMap<FString, FString> CallbackParameters{}; // 0x280
        bool IsLoading{}; // 0x2D0
        bool ClassIsLoaded{}; // 0x2D1
        bool ChildInstantiated{}; // 0x2D2
        bool ChildInitialized{}; // 0x2D3
        uint8 padding_1[0x4]{}; // 0x2D4
        FMulticastScriptDelegate OnChildLoadComplete{}; // 0x2D8
        FMulticastScriptDelegate OnChildReady{}; // 0x2E8
        UUserWidget* ChildWidgetInstance{}; // 0x2F8
        UClass* LoadedChildClass{}; // 0x300

        // Functions.
        void SetThrobberVisibility(ESlateVisibility NewVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AsyncLoadWrapper:SetThrobberVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AsyncLoadWrapper:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InstantiateChild()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AsyncLoadWrapper:InstantiateChild", 0)
            UE_CALL_FUNCTION()
        }
        void InitChild()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AsyncLoadWrapper:InitChild", 0)
            UE_CALL_FUNCTION()
        }
        UCanvasPanel* GetAttachCanvas()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AsyncLoadWrapper:GetAttachCanvas", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCanvasPanel*, 0x0)
        }
        void AsyncLoadChildClass(bool InstantiateImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AsyncLoadWrapper:AsyncLoadChildClass", 1)
            UE_COPY_PROPERTY_CUSTOM(InstantiateImmediately, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
