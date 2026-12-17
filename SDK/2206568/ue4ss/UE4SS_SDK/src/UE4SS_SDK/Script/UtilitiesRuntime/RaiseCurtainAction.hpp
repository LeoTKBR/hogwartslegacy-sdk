#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UCurtainSubsystem;
    class UObject;
    class URaiseCurtainAction;

    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API URaiseCurtainAction : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate CurtainRaised{}; // 0x30
        UCurtainSubsystem* CurtainSubsystem{}; // 0x40
        UObject* WhosAsking{}; // 0x48

        // Functions.
        static URaiseCurtainAction* RaiseCurtain(UObject* WhosAsking)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.RaiseCurtainAction:RaiseCurtain", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__RaiseCurtainAction")
            UE_COPY_PROPERTY_CUSTOM(WhosAsking, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(URaiseCurtainAction*, 0x8)
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.RaiseCurtainAction:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
    };


}
