#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameInstanceSubsystem.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x30
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFrontendSubsystem : public WSDK::UGameInstanceSubsystem
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnTitleScreenReleased{}; // 0x30
        uint8 padding_1[0x78]{}; // 0x40

        // Functions.
        static void ReleaseTitleScreen(UObject* LienHolder, FName LienholderName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrontendSubsystem:ReleaseTitleScreen", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FrontendSubsystem")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LienholderName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsTitleScreenHeld(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrontendSubsystem:IsTitleScreenHeld", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FrontendSubsystem")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void HoldTitleScreen(UObject* LienHolder, FName LienholderName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrontendSubsystem:HoldTitleScreen", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FrontendSubsystem")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LienholderName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
