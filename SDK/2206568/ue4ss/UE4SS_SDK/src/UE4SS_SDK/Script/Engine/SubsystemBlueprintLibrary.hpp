#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APlayerController;
    class UEngineSubsystem;
    class UGameInstanceSubsystem;
    class ULocalPlayerSubsystem;
    class UObject;
    class UWorldSubsystem;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USubsystemBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static UWorldSubsystem* GetWorldSubsystem(UObject* ContextObject, TSubclassOf<UWorldSubsystem> Class)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SubsystemBlueprintLibrary:GetWorldSubsystem", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__SubsystemBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Class, TSubclassOf<UWorldSubsystem>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorldSubsystem*, 0x10)
        }
        static ULocalPlayerSubsystem* GetLocalPlayerSubSystemFromPlayerController(APlayerController* PlayerController, TSubclassOf<ULocalPlayerSubsystem> Class)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SubsystemBlueprintLibrary:GetLocalPlayerSubSystemFromPlayerController", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__SubsystemBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Class, TSubclassOf<ULocalPlayerSubsystem>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULocalPlayerSubsystem*, 0x10)
        }
        static ULocalPlayerSubsystem* GetLocalPlayerSubsystem(UObject* ContextObject, TSubclassOf<ULocalPlayerSubsystem> Class)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SubsystemBlueprintLibrary:GetLocalPlayerSubsystem", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__SubsystemBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Class, TSubclassOf<ULocalPlayerSubsystem>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULocalPlayerSubsystem*, 0x10)
        }
        static UGameInstanceSubsystem* GetGameInstanceSubsystem(UObject* ContextObject, TSubclassOf<UGameInstanceSubsystem> Class)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SubsystemBlueprintLibrary:GetGameInstanceSubsystem", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__SubsystemBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Class, TSubclassOf<UGameInstanceSubsystem>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameInstanceSubsystem*, 0x10)
        }
        static UEngineSubsystem* GetEngineSubsystem(TSubclassOf<UEngineSubsystem> Class)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SubsystemBlueprintLibrary:GetEngineSubsystem", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__SubsystemBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Class, TSubclassOf<UEngineSubsystem>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEngineSubsystem*, 0x8)
        }
    };


}
