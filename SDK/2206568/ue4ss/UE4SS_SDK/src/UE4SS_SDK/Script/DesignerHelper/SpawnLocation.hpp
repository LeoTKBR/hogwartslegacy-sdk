#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/ESpawnVolumeType.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/SpawnProperties.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/CustomButtonWidget.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/TargetPoint.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPrimitiveComponent;
    class UTextRenderComponent;

    // Super Size: 0x248
    // Size: 0x450 (unaligned: 0x450, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpawnLocation : public WSDK::ATargetPoint
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnActorSpawned{}; // 0x248
        FMulticastScriptDelegate OnFinishedSpawning{}; // 0x258
        uint8 padding_1[0x18]{}; // 0x268
        FDbSingleColumnInfo SpawnCategoryType{}; // 0x280
        TArray<FDbSingleColumnInfo> AdditionalSpawnCategoryTypes{}; // 0x308
        FText Description{}; // 0x318
        ESpawnVolumeType SpawnVolumeType{}; // 0x330
        uint8 padding_2[0x7]{}; // 0x331
        UPrimitiveComponent* SpawnVolume{}; // 0x338
        bool bEnableScatterSampling{}; // 0x340
        bool bEnableRandomRotation{}; // 0x341
        bool bSpawnOnNavMesh{}; // 0x342
        bool bForceSpawnOnFloor{}; // 0x343
        int32 GridCols{}; // 0x344
        int32 GridRows{}; // 0x348
        FVector2D ScatterVariance{}; // 0x34C
        FVector StoredVolumeLocation{}; // 0x354
        FVector StoredVolumeBounds{}; // 0x360
        uint8 padding_3[0x4]{}; // 0x36C
        FCustomButtonWidget UpdateStoredPositionButton{}; // 0x370
        uint8 padding_4[0x90]{}; // 0x3A0
        UTextRenderComponent* DebugTextVisualizer{}; // 0x430
        uint8 padding_5[0x18]{}; // 0x438

        // Functions.
        void StopSpawning(FName& GroupIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnLocation:StopSpawning", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupIn, FName, 0x0)
        }
        void StartSpawningUsingProbability(FSpawnProperties& SpawnProperiesIn, FName& GroupIn, float& SpawnProbability, int32& NumActorsPerClassIn, int32 InFirstActorGroupIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnLocation:StartSpawningUsingProbability", 84)
            UE_COPY_PROPERTY_CUSTOM(InFirstActorGroupIndex, int32, 0x50)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnProperiesIn, FSpawnProperties, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupIn, FName, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnProbability, float, 0x48)
            UE_COPY_OUT_PROPERTY_CUSTOM(NumActorsPerClassIn, int32, 0x4C)
        }
        void StartSpawning(FSpawnProperties& SpawnProperiesIn, FName& GroupIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnLocation:StartSpawning", 72)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnProperiesIn, FSpawnProperties, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupIn, FName, 0x40)
        }
        void SetSpawnCategorySelection(FString& InSpawnCatType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnLocation:SetSpawnCategorySelection", 16)
            UE_COPY_PROPERTY_CUSTOM(InSpawnCatType, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsSpawning(FName& GroupIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnLocation:IsSpawning", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupIn, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void InitScatterGrid()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnLocation:InitScatterGrid", 0)
            UE_CALL_FUNCTION()
        }
        void CacheVolumeBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnLocation:CacheVolumeBounds", 0)
            UE_CALL_FUNCTION()
        }
    };


}
