#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DebugDisplayProperty.hpp>
#include <UE4SS_SDK/Script/Engine/ScriptViewportClient.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UConsole;
    class UGameInstance;
    class UWorld;

    // Super Size: 0x38
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameViewportClient : public WSDK::UScriptViewportClient
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        UConsole* ViewportConsole{}; // 0x40
        TArray<FDebugDisplayProperty> DebugProperties{}; // 0x48
        uint8 padding_2[0x10]{}; // 0x58
        int32 MaxSplitscreenPlayers{}; // 0x68
        uint8 padding_3[0xC]{}; // 0x6C
        UWorld* World{}; // 0x78
        UGameInstance* GameInstance{}; // 0x80
        uint8 padding_4[0x2D8]{}; // 0x88

        // Functions.
        void SSSwapControllers()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameViewportClient:SSSwapControllers", 0)
            UE_CALL_FUNCTION()
        }
        void ShowTitleSafeArea()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameViewportClient:ShowTitleSafeArea", 0)
            UE_CALL_FUNCTION()
        }
        void SetConsoleTarget(int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameViewportClient:SetConsoleTarget", 4)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
