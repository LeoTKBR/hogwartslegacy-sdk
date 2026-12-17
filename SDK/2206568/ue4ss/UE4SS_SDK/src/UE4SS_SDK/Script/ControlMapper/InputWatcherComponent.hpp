#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/InputComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UBaseWatcher;
    class UGameLogicObject;
    class UInputToGameLogic;
    class UStickFlickWatcherRecord;
    class UWatcherRecord;

    // Super Size: 0x158
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInputWatcherComponent : public WSDK::UInputComponent
    {
    public:
        // Properties.
        TArray<UBaseWatcher*> Watchers{}; // 0x158
        uint8 padding_1[0x28]{}; // 0x168
        TMap<FName, UInputToGameLogic*> InputToGameLogicMap{}; // 0x190
        TArray<UBaseWatcher*> UpdateWatcherList{}; // 0x1E0
        UGameLogicObject* GameLogicObject{}; // 0x1F0

        // Functions.
        UGameLogicObject* GetGameLogicObject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.InputWatcherComponent:GetGameLogicObject", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicObject*, 0x0)
        }
        static FVector2D GetFlickDirection(AActor* Owner, UStickFlickWatcherRecord* StickFlickWatcherRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.InputWatcherComponent:GetFlickDirection", 24)
            UE_SET_STATIC_SELF("/Script/ControlMapper.Default__InputWatcherComponent")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StickFlickWatcherRecord, UStickFlickWatcherRecord*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x10)
        }
        static void FlushQueuedActionsOnOwner(AActor* Owner, UWatcherRecord* InWatcherRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.InputWatcherComponent:FlushQueuedActionsOnOwner", 16)
            UE_SET_STATIC_SELF("/Script/ControlMapper.Default__InputWatcherComponent")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWatcherRecord, UWatcherRecord*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void FlushQueuedActions(UWatcherRecord* InWatcherRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.InputWatcherComponent:FlushQueuedActions", 8)
            UE_COPY_PROPERTY_CUSTOM(InWatcherRecord, UWatcherRecord*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
