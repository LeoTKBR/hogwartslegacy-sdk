#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UDbAssetMapper;
    class UObject;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UDbAssetMapper : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x28

        // Functions.
        static AActor* SpawnAssetFromDbIdForAutomation(UObject* WorldContextObject, FTransform& InTransform, FString& InItemName, int32 inParentUID, int32 inOverrideUID, bool bSpawnOnlyShell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:SpawnAssetFromDbIdForAutomation", 104)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InItemName, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, int32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, int32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(bSpawnOnlyShell, bool, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x60)
        }
        static bool SpawnAssetFromDbIdAsync(UObject* WorldContextObject, FTransform& InTransform, FString& InItemName, bool bSpawnOnlyShell, FScriptDelegate& FinishDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:SpawnAssetFromDbIdAsync", 101)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InItemName, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bSpawnOnlyShell, bool, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(FinishDelegate, FScriptDelegate, 0x54)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x64)
        }
        static AActor* SpawnAssetFromDbId(UObject* WorldContextObject, FTransform& InTransform, FString& InItemName, bool bSpawnOnlyShell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:SpawnAssetFromDbId", 96)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InItemName, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bSpawnOnlyShell, bool, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x58)
        }
        static bool SetTableColumnInfo(FDbSingleColumnInfo& inDbColInfo, FDbSingleColumnInfo& outDbColInfo, FString& inTableName, FString& inColumnName, bool inEmpty, bool inAddNone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:SetTableColumnInfo", 307)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_COPY_PROPERTY_CUSTOM(inTableName, FString, 0x110)
            UE_COPY_PROPERTY_CUSTOM(inColumnName, FString, 0x120)
            UE_COPY_PROPERTY_CUSTOM(inEmpty, bool, 0x130)
            UE_COPY_PROPERTY_CUSTOM(inAddNone, bool, 0x131)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(inDbColInfo, FDbSingleColumnInfo, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(outDbColInfo, FDbSingleColumnInfo, 0x88)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x132)
        }
        static bool IsValidRegistryID(FString& inRegistryName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:IsValidRegistryID", 17)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_COPY_PROPERTY_CUSTOM(inRegistryName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FName GetSubtypeID(FName& RegistryId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:GetSubtypeID", 16)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RegistryId, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FName GetSkeletonTypeID(FName& RegistryId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:GetSkeletonTypeID", 16)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RegistryId, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FString GetRegistryTypeID(FName& inTypeName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:GetRegistryTypeID", 24)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(inTypeName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FName GetRegistryTypeDef(FName& RegistryId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:GetRegistryTypeDef", 16)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RegistryId, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static TSoftObjectPtr<UObject> GetItemSpawnAssetFromDbId(FString& InItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:GetItemSpawnAssetFromDbId", 56)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_COPY_PROPERTY_CUSTOM(InItemName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UObject>, 0x10)
        }
        static FName GetEmoteVoiceID(FName& RegistryId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:GetEmoteVoiceID", 16)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RegistryId, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static UDbAssetMapper* GetDbAssetMapper()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:GetDbAssetMapper", 8)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDbAssetMapper*, 0x0)
        }
        static TArray<FString> GetAllRegistryTypeIDs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:GetAllRegistryTypeIDs", 16)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static TArray<FString> GetAllRegistrySubtypeIDs(FString& RegistryTypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:GetAllRegistrySubtypeIDs", 32)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_COPY_PROPERTY_CUSTOM(RegistryTypeID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x10)
        }
        static TArray<FString> GetAllRegistryIDsOfType(FString& SubtypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:GetAllRegistryIDsOfType", 32)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_COPY_PROPERTY_CUSTOM(SubtypeID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x10)
        }
        static FName GetAdditionalVoiceID(FName& RegistryId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapper:GetAdditionalVoiceID", 16)
            UE_SET_STATIC_SELF("/Script/DbAssetMapper.Default__DbAssetMapper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RegistryId, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
    };


}
