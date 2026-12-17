#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameInstanceSubsystem.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;
    class UUserWidget;

    // Super Size: 0x30
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurtainSubsystem : public WSDK::UGameInstanceSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        TSubclassOf<UUserWidget> CurtainWidgetClass{}; // 0x38
        FMulticastScriptDelegate OnCurtainLowered{}; // 0x40
        FMulticastScriptDelegate OnCurtainRaised{}; // 0x50
        FMulticastScriptDelegate OnLienholdersChanged{}; // 0x60
        FMulticastScriptDelegate OnCurtainStageOptionsChanged{}; // 0x70
        uint8 padding_2[0xA8]{}; // 0x80
        UUserWidget* CurtainWidget{}; // 0x128
        uint8 padding_3[0x10]{}; // 0x130

        // Functions.
        static void LowerCurtain(UObject* WhosAsking, FName WhatsYourName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.CurtainSubsystem:LowerCurtain", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__CurtainSubsystem")
            UE_COPY_PROPERTY_CUSTOM(WhosAsking, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WhatsYourName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsCurtainDown(UObject* WhosAsking)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.CurtainSubsystem:IsCurtainDown", 9)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__CurtainSubsystem")
            UE_COPY_PROPERTY_CUSTOM(WhosAsking, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FString GetLienholderNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.CurtainSubsystem:GetLienholderNames", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
