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
    class ULeaderboardFlushCallbackProxy;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API ULeaderboardFlushCallbackProxy : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x28
        FMulticastScriptDelegate OnFailure{}; // 0x38
        uint8 padding_1[0x20]{}; // 0x48

        // Functions.
        static ULeaderboardFlushCallbackProxy* CreateProxyObjectForFlush(APlayerController* PlayerController, FName SessionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.LeaderboardFlushCallbackProxy:CreateProxyObjectForFlush", 24)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__LeaderboardFlushCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SessionName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULeaderboardFlushCallbackProxy*, 0x10)
        }
    };


}
