#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UGameLogicObject;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicBPFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static UGameLogicObject* SpawnAndAttachToGameLogicObject(UObject* InBlueprint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicBPFunctionLibrary:SpawnAndAttachToGameLogicObject", 16)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicBPFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InBlueprint, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicObject*, 0x8)
        }
        static void DetachFromGameLogicEvents(UObject* InputReceiver, UGameLogicObject* GameLogicObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicBPFunctionLibrary:DetachFromGameLogicEvents", 16)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicBPFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InputReceiver, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GameLogicObject, UGameLogicObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AttachToGameLogicEvents(UObject* InputReceiver, UGameLogicObject* GameLogicObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicBPFunctionLibrary:AttachToGameLogicEvents", 16)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicBPFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InputReceiver, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GameLogicObject, UGameLogicObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
