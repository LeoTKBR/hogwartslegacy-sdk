#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UGameLogicObject;
    class UHint;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UHintManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<UHint*> Hints{}; // 0x28
        UGameLogicObject* GameLogicObject{}; // 0x38

        // Functions.
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HintManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HintManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        static UGameLogicObject* GetHintManagerGameLogicObject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HintManager:GetHintManagerGameLogicObject", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__HintManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicObject*, 0x0)
        }
        static UHint* GetHint(FString& HintKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HintManager:GetHint", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__HintManager")
            UE_COPY_PROPERTY_CUSTOM(HintKey, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UHint*, 0x10)
        }
        static void DestroyHint(UHint* Hint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HintManager:DestroyHint", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__HintManager")
            UE_COPY_PROPERTY_CUSTOM(Hint, UHint*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static UHint* CreateHint(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HintManager:CreateHint", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__HintManager")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UHint*, 0x10)
        }
    };


}
