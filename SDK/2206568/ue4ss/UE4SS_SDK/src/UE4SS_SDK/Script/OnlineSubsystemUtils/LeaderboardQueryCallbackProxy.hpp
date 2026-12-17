#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class APlayerController;
    class ULeaderboardQueryCallbackProxy;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API ULeaderboardQueryCallbackProxy : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x28
        FMulticastScriptDelegate OnFailure{}; // 0x38
        uint8 padding_1[0x50]{}; // 0x48

        // Functions.
        static ULeaderboardQueryCallbackProxy* CreateProxyObjectForIntQuery(APlayerController* PlayerController, FName StatName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.LeaderboardQueryCallbackProxy:CreateProxyObjectForIntQuery", 24)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__LeaderboardQueryCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StatName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULeaderboardQueryCallbackProxy*, 0x10)
        }
    };


}
