#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvatarPresetDefinition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAvatarPresetType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAvatarPresetDefinition;
    class UAvatarPresetsManager;
    class UCustomizableCharacterComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvatarPresetsManager : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static EAvatarPresetType StringToPresetType(FString& PresetType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:StringToPresetType", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(PresetType, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAvatarPresetType, 0x10)
        }
        static bool SetPlayerGenderRig(EGenderEnum NewGenderRig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:SetPlayerGenderRig", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(NewGenderRig, EGenderEnum, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool SaveAvatarLook(FName RegistryId, TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>>& AvatarPresetDefinitions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:SaveAvatarLook", 89)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(RegistryId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AvatarPresetDefinitions, UE_WITH_OUTER(TMap, EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>), 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        static void ReleaseAllAvatarPresets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:ReleaseAllAvatarPresets", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_CALL_STATIC_FUNCTION()
        }
        static FString PresetTypeToString(EAvatarPresetType PresetType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:PresetTypeToString", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static bool LoadPreset(UCustomizableCharacterComponent* CCC, EAvatarPresetType PresetType, FName PresetName, FScriptDelegate& OnCharacterLoadComplete, bool& IsLoading, bool bForceSync)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:LoadPreset", 39)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(CCC, UCustomizableCharacterComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PresetName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bForceSync, bool, 0x25)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnCharacterLoadComplete, FScriptDelegate, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsLoading, bool, 0x24)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x26)
        }
        static void LoadLookFromArrays(AActor* Actor, EGenderEnum Gender, TArray<FName> AvatarPresetIDs, TArray<FName> GearAppearanceIDs, FString& GearTags, FScriptDelegate& CharacterLoadComplete, FName HouseIDOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:LoadLookFromArrays", 88)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Gender, EGenderEnum, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AvatarPresetIDs, TArray<FName>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(GearAppearanceIDs, TArray<FName>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(GearTags, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(HouseIDOverride, FName, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterLoadComplete, FScriptDelegate, 0x40)
        }
        static bool LoadFullBodyPreset(UCustomizableCharacterComponent* CCC, FName PresetName, FScriptDelegate& OnCharacterLoadComplete, bool bForceSync, bool bShowDefaultAvatarGear)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:LoadFullBodyPreset", 35)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(CCC, UCustomizableCharacterComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bForceSync, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bShowDefaultAvatarGear, bool, 0x21)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnCharacterLoadComplete, FScriptDelegate, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x22)
        }
        static bool LoadAvatarPresetDefinitionsFromSaveGameDB(AActor* Actor, TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>>& OutPresetNames, EGenderEnum& OutGender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:LoadAvatarPresetDefinitionsFromSaveGameDB", 90)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPresetNames, UE_WITH_OUTER(TMap, EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>), 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGender, EGenderEnum, 0x58)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x59)
        }
        static void LoadAllAvatarPresetsOfTypes(UObject* InWorldContextObject, FScriptDelegate DelegateToCall, TSet<EAvatarPresetType>& PresetTypes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:LoadAllAvatarPresetsOfTypes", 104)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DelegateToCall, FScriptDelegate, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PresetTypes, TSet<EAvatarPresetType>, 0x18)
        }
        static void LoadAllAvatarPresets(UObject* InWorldContextObject, FScriptDelegate DelegateToCall, TArray<FName>& AdditionalGearAppearanceIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:LoadAllAvatarPresets", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DelegateToCall, FScriptDelegate, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AdditionalGearAppearanceIDs, TArray<FName>, 0x18)
        }
        static TArray<FString> GetPresetTypes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:GetPresetTypes", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static TArray<FName> GetPresetsOfType(EGenderEnum Gender, EAvatarPresetType PresetType, bool bIncludeHidden)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:GetPresetsOfType", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(Gender, EGenderEnum, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bIncludeHidden, bool, 0x2)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        static EGenderEnum GetPlayerGenderRig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:GetPlayerGenderRig", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGenderEnum, 0x0)
        }
        static TArray<FName> GetFullBodyPresetNames(EGenderEnum Gender, bool bIncludeHidden)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:GetFullBodyPresetNames", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(Gender, EGenderEnum, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeHidden, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        static bool GetFullbodyPreset(FName FullBodyPresetName, EGenderEnum& OutGender, TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>>& OutPresets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:GetFullbodyPreset", 97)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(FullBodyPresetName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGender, EGenderEnum, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPresets, UE_WITH_OUTER(TMap, EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>), 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        static bool GetFullBodyAvatarPresetNames(FName FullBodyPresetName, EGenderEnum& OutGender, TMap<EAvatarPresetType, FName>& OutPresetNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:GetFullBodyAvatarPresetNames", 97)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(FullBodyPresetName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGender, EGenderEnum, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPresetNames, UE_WITH_OUTER(TMap, EAvatarPresetType, FName), 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        static TMap<EAvatarPresetType, FName> GetAvatarPresetNames(TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>>& AvatarPresetDefinitions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:GetAvatarPresetNames", 160)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AvatarPresetDefinitions, UE_WITH_OUTER(TMap, EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>), 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, EAvatarPresetType, FName), 0x50)
        }
        static FName GetAvatarPresetName(TSoftObjectPtr<UAvatarPresetDefinition> AvatarPresetDefinition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:GetAvatarPresetName", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(AvatarPresetDefinition, TSoftObjectPtr<UAvatarPresetDefinition>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x28)
        }
        static TSoftObjectPtr<UAvatarPresetDefinition> GetAvatarPresetDefinition(FName PresetName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:GetAvatarPresetDefinition", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_COPY_PROPERTY_CUSTOM(PresetName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UAvatarPresetDefinition>, 0x8)
        }
        static UAvatarPresetsManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarPresetsManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvatarPresetsManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAvatarPresetsManager*, 0x0)
        }
    };


}
