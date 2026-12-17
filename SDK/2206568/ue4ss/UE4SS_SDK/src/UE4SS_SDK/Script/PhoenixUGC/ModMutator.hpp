#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/PhoenixUGC/DataTableExtension.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class APlayerController;
    class UCustomizableCharacterDefinition;
    class UUserWidget;

    // Super Size: 0xD0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UModMutator : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<FDataTableExtension> DataTableExtensions{}; // 0xD0
        TArray<TSubclassOf<UUserWidget>> WidgetsToOverride{}; // 0xE0
        TArray<TSubclassOf<UUserWidget>> WidgetTypesForCreationNotification{}; // 0xF0
        TArray<TSubclassOf<AActor>> ActorTypesToOverride{}; // 0x100
        TArray<TSubclassOf<AActor>> ActorTypesForSpawnNotifications{}; // 0x110
        TArray<UCustomizableCharacterDefinition*> CustomCharDefsToModify{}; // 0x120
        TArray<FSoftObjectPath> CustomCharDefsToOverride{}; // 0x130

        // Functions.
        void RequestWidgetOverride(TSubclassOf<UUserWidget> OriginalWidgetType, TSubclassOf<UUserWidget>& NewWidgetType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.ModMutator:RequestWidgetOverride", 16)
            UE_COPY_PROPERTY_CUSTOM(OriginalWidgetType, TSubclassOf<UUserWidget>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewWidgetType, TSubclassOf<UUserWidget>, 0x8)
        }
        void RequestActorOverride(TSubclassOf<AActor> OriginalActorType, TSubclassOf<AActor>& NewWidgetType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.ModMutator:RequestActorOverride", 16)
            UE_COPY_PROPERTY_CUSTOM(OriginalActorType, TSubclassOf<AActor>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewWidgetType, TSubclassOf<AActor>, 0x8)
        }
        void ReceiveWidgetCreatedNotification_Internal(UUserWidget* NewWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.ModMutator:ReceiveWidgetCreatedNotification_Internal", 8)
            UE_COPY_PROPERTY_CUSTOM(NewWidget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveWidgetCreatedNotification(UUserWidget* NewWidget, APlayerController* OwningPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.ModMutator:ReceiveWidgetCreatedNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(NewWidget, UUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OwningPlayer, APlayerController*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveCustomCharacterDefOverrideNotification(FSoftObjectPath& OriginalPath, FSoftObjectPath& NewPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.ModMutator:ReceiveCustomCharacterDefOverrideNotification", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OriginalPath, FSoftObjectPath, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewPath, FSoftObjectPath, 0x18)
        }
        void ReceiveCustomCharacterDefModificationNotification(UCustomizableCharacterDefinition* CCD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.ModMutator:ReceiveCustomCharacterDefModificationNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(CCD, UCustomizableCharacterDefinition*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorSpawnedNotification(AActor* SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.ModMutator:ReceiveActorSpawnedNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
