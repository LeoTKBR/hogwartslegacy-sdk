#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryRunMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Phoenix/QueryFinishedData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialResponse.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ISocialReasoning_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void RunEQS_FindStations(TEnumAsByte<EEnvQueryRunMode::Type> RunMode, FQueryFinishedData& QueryFinishedDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning_Interface:RunEQS_FindStations", 24)
            UE_COPY_PROPERTY_CUSTOM(RunMode, TEnumAsByte<EEnvQueryRunMode::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QueryFinishedDelegate, FQueryFinishedData, 0x8)
        }
        void RunEQS_FindSocialReasonings(TEnumAsByte<EEnvQueryRunMode::Type> RunMode, FQueryFinishedData& QueryFinishedDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning_Interface:RunEQS_FindSocialReasonings", 24)
            UE_COPY_PROPERTY_CUSTOM(RunMode, TEnumAsByte<EEnvQueryRunMode::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QueryFinishedDelegate, FQueryFinishedData, 0x8)
        }
        void PlayerSighted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning_Interface:PlayerSighted", 0)
            UE_CALL_FUNCTION()
        }
        bool Nevermind()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning_Interface:Nevermind", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool Goodbye()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning_Interface:Goodbye", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ExcuseMe()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning_Interface:ExcuseMe", 0)
            UE_CALL_FUNCTION()
        }
        void ConverseWithProxy(FSocialResponse& SocialResponse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning_Interface:ConverseWithProxy", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SocialResponse, FSocialResponse, 0x0)
        }
        void Converse(FSocialResponse& SocialResponse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning_Interface:Converse", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SocialResponse, FSocialResponse, 0x0)
        }
    };


}
