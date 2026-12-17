#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/EProductionStatus.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventDataRow.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AWorldEventLocationActor;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API AWorldEventCoreMechanics : public WSDK::AActor
    {
    public:
        // Properties.
        AWorldEventLocationActor* GeneralLocationActor{}; // 0x248
        AActor* TeleportLocationActor{}; // 0x250
        int32 ProductionStatusMask{}; // 0x258
        uint8 padding_1[0x14]{}; // 0x25C

        // Functions.
        void ToggleMaskValue(EProductionStatus status)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventCoreMechanics:ToggleMaskValue", 1)
            UE_COPY_PROPERTY_CUSTOM(status, EProductionStatus, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FName> SortAlphabetically(TArray<FName> unsortedArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventCoreMechanics:SortAlphabetically", 32)
            UE_COPY_PROPERTY_CUSTOM(unsortedArray, TArray<FName>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x10)
        }
        void SetTag(FGameplayTag Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventCoreMechanics:SetTag", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Tag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        bool RowMatchesProductionFilter(FWorldEventDataRow& Row)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventCoreMechanics:RowMatchesProductionFilter", 265)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Row, FWorldEventDataRow, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x108)
        }
        void OnWorldEventLoaded(AWorldEventLocationActor* Location, FWorldEventDataRow& Row)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventCoreMechanics:OnWorldEventLoaded", 272)
            UE_COPY_PROPERTY_CUSTOM(Location, AWorldEventLocationActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Row, FWorldEventDataRow, 0x8)
        }
        void OnPreviewLevelLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventCoreMechanics:OnPreviewLevelLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnPlayerReturned()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventCoreMechanics:OnPlayerReturned", 0)
            UE_CALL_FUNCTION()
        }
        bool MaskMatchesFilter(EProductionStatus status)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventCoreMechanics:MaskMatchesFilter", 2)
            UE_COPY_PROPERTY_CUSTOM(status, EProductionStatus, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void LoadAndTeleport(FName weName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventCoreMechanics:LoadAndTeleport", 8)
            UE_COPY_PROPERTY_CUSTOM(weName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetPositionAndRotation(int32 Index, int32 Count, AActor* StartLocation, int32 rowLength, FVector axisAlignment, FVector& OutPosition, FRotator& OutRotation, int32 Width)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventCoreMechanics:GetPositionAndRotation", 60)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(StartLocation, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(rowLength, int32, 0x10)
            UE_COPY_VECTOR(axisAlignment, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x38)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPosition, FVector, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRotation, FRotator, 0x2C)
        }
        TArray<FGameplayTag> GetLocationTags()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventCoreMechanics:GetLocationTags", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FGameplayTag>, 0x0)
        }
    };


}
