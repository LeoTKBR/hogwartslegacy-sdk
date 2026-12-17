#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/EngineSettings/EFourPlayerSplitScreenType.hpp>
#include <UE4SS_SDK/Script/EngineSettings/EThreePlayerSplitScreenType.hpp>
#include <UE4SS_SDK/Script/EngineSettings/ETwoPlayerSplitScreenType.hpp>
#include <UE4SS_SDK/Script/EngineSettings/GameModeName.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UGameMapsSettings;

    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameMapsSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString LocalMapOptions{}; // 0x28
        FSoftObjectPath TransitionMap{}; // 0x38
        bool bUseSplitscreen{}; // 0x50
        TEnumAsByte<ETwoPlayerSplitScreenType::Type> TwoPlayerSplitscreenLayout{}; // 0x51
        TEnumAsByte<EThreePlayerSplitScreenType::Type> ThreePlayerSplitscreenLayout{}; // 0x52
        EFourPlayerSplitScreenType FourPlayerSplitscreenLayout{}; // 0x53
        bool bOffsetPlayerGamepadIds{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55
        FSoftClassPath GameInstanceClass{}; // 0x58
        FSoftObjectPath GameDefaultMap{}; // 0x70
        FSoftObjectPath ServerDefaultMap{}; // 0x88
        FSoftClassPath GlobalDefaultGameMode{}; // 0xA0
        FSoftClassPath GlobalDefaultServerGameMode{}; // 0xB8
        TArray<FGameModeName> GameModeMapPrefixes{}; // 0xD0
        TArray<FGameModeName> GameModeClassAliases{}; // 0xE0

        // Functions.
        void SetSkipAssigningGamepadToPlayer1(bool bSkipFirstPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EngineSettings.GameMapsSettings:SetSkipAssigningGamepadToPlayer1", 1)
            UE_COPY_PROPERTY_CUSTOM(bSkipFirstPlayer, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetSkipAssigningGamepadToPlayer1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EngineSettings.GameMapsSettings:GetSkipAssigningGamepadToPlayer1", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static UGameMapsSettings* GetGameMapsSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EngineSettings.GameMapsSettings:GetGameMapsSettings", 8)
            UE_SET_STATIC_SELF("/Script/EngineSettings.Default__GameMapsSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameMapsSettings*, 0x0)
        }
    };


}
