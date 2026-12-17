#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlueprintPathsLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FString VideoCaptureDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:VideoCaptureDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static void ValidatePath(FString& InPath, bool& bDidSucceed, FText& OutReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ValidatePath", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bDidSucceed, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutReason, FText, 0x18)
        }
        static void Split(FString& InPath, FString& PathPart, FString& FilenamePart, FString& ExtensionPart)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:Split", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PathPart, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(FilenamePart, FString, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExtensionPart, FString, 0x30)
        }
        static FString SourceConfigDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:SourceConfigDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static bool ShouldSaveToUserDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ShouldSaveToUserDir", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static FString ShaderWorkingDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ShaderWorkingDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static void SetProjectFilePath(FString& NewGameProjectFilePath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:SetProjectFilePath", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(NewGameProjectFilePath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static FString SetExtension(FString& InPath, FString& InNewExtension)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:SetExtension", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNewExtension, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static FString ScreenShotDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ScreenShotDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString SandboxesDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:SandboxesDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString RootDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:RootDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static void RemoveDuplicateSlashes(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:RemoveDuplicateSlashes", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
        }
        static FString ProjectUserDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ProjectUserDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString ProjectSavedDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ProjectSavedDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString ProjectPluginsDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ProjectPluginsDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString ProjectPersistentDownloadDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ProjectPersistentDownloadDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString ProjectModsDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ProjectModsDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString ProjectLogDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ProjectLogDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString ProjectIntermediateDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ProjectIntermediateDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString ProjectDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ProjectDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString ProjectContentDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ProjectContentDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString ProjectConfigDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ProjectConfigDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString ProfilingDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ProfilingDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static void NormalizeFilename(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:NormalizeFilename", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
        }
        static void NormalizeDirectoryName(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:NormalizeDirectoryName", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
        }
        static FString MakeValidFileName(FString& inString, FString& InReplacementChar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:MakeValidFileName", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InReplacementChar, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static void MakeStandardFilename(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:MakeStandardFilename", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
        }
        static void MakePlatformFilename(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:MakePlatformFilename", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
        }
        static bool MakePathRelativeTo(FString& InPath, FString& InRelativeTo, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:MakePathRelativeTo", 49)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRelativeTo, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static FString LaunchDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:LaunchDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static bool IsSamePath(FString& PathA, FString& PathB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:IsSamePath", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(PathA, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PathB, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool IsRestrictedPath(FString& InPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:IsRestrictedPath", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsRelative(FString& InPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:IsRelative", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsProjectFilePathSet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:IsProjectFilePathSet", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsDrive(FString& InPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:IsDrive", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool HasProjectPersistentDownloadDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:HasProjectPersistentDownloadDir", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static TArray<FString> GetToolTipLocalizationPaths()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetToolTipLocalizationPaths", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static TArray<FString> GetRestrictedFolderNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetRestrictedFolderNames", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static FString GetRelativePathToRoot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetRelativePathToRoot", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static TArray<FString> GetPropertyNameLocalizationPaths()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetPropertyNameLocalizationPaths", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static FString GetProjectFilePath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetProjectFilePath", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetPath(FString& InPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetPath", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString GetInvalidFileSystemChars()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetInvalidFileSystemChars", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static TArray<FString> GetGameLocalizationPaths()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetGameLocalizationPaths", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static FString GetExtension(FString& InPath, bool bIncludeDot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetExtension", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeDot, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static TArray<FString> GetEngineLocalizationPaths()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetEngineLocalizationPaths", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static TArray<FString> GetEditorLocalizationPaths()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetEditorLocalizationPaths", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static FString GetCleanFilename(FString& InPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetCleanFilename", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString GetBaseFilename(FString& InPath, bool bRemovePath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GetBaseFilename", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRemovePath, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString GeneratedConfigDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GeneratedConfigDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GameUserDeveloperDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GameUserDeveloperDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GameSourceDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GameSourceDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GameDevelopersDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GameDevelopersDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GameAgnosticSavedDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:GameAgnosticSavedDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static bool FileExists(FString& InPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:FileExists", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FString FeaturePackDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:FeaturePackDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EnterprisePluginsDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EnterprisePluginsDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EnterpriseFeaturePackDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EnterpriseFeaturePackDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EnterpriseDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EnterpriseDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EngineVersionAgnosticUserDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EngineVersionAgnosticUserDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EngineUserDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EngineUserDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EngineSourceDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EngineSourceDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EngineSavedDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EngineSavedDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EnginePluginsDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EnginePluginsDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EngineIntermediateDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EngineIntermediateDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EngineDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EngineDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EngineContentDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EngineContentDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString EngineConfigDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:EngineConfigDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static bool DirectoryExists(FString& InPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:DirectoryExists", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FString DiffDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:DiffDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString CreateTempFilename(FString& Path, FString& Prefix, FString& Extension)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:CreateTempFilename", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prefix, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Extension, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x30)
        }
        static FString ConvertToSandboxPath(FString& InPath, FString& InSandboxName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ConvertToSandboxPath", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSandboxName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static FString ConvertRelativePathToFull(FString& InPath, FString& InBasePath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ConvertRelativePathToFull", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBasePath, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static FString ConvertFromSandboxPath(FString& InPath, FString& InSandboxName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ConvertFromSandboxPath", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSandboxName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static FString Combine(TArray<FString>& InPaths)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:Combine", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPaths, TArray<FString>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static bool CollapseRelativeDirectories(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:CollapseRelativeDirectories", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static FString CloudDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:CloudDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString ChangeExtension(FString& InPath, FString& InNewExtension)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:ChangeExtension", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNewExtension, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static FString BugItDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:BugItDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString AutomationTransientDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:AutomationTransientDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString AutomationLogDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:AutomationLogDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString AutomationDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPathsLibrary:AutomationDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPathsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
