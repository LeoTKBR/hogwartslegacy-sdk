#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAsyncActionHandleSaveGame;
    class UObject;
    class USaveGame;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UAsyncActionHandleSaveGame : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate Completed{}; // 0x30
        uint8 padding_1[0x20]{}; // 0x40
        USaveGame* SaveGameObject{}; // 0x60

        // Functions.
        static UAsyncActionHandleSaveGame* AsyncSaveGameToSlot(UObject* WorldContextObject, USaveGame* SaveGameObject, FString& SlotName, int32 UserIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AsyncActionHandleSaveGame:AsyncSaveGameToSlot", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__AsyncActionHandleSaveGame")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SaveGameObject, USaveGame*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(UserIndex, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAsyncActionHandleSaveGame*, 0x28)
        }
        static UAsyncActionHandleSaveGame* AsyncLoadGameFromSlot(UObject* WorldContextObject, FString& SlotName, int32 UserIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AsyncActionHandleSaveGame:AsyncLoadGameFromSlot", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__AsyncActionHandleSaveGame")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(UserIndex, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAsyncActionHandleSaveGame*, 0x20)
        }
    };


}
