#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAssetExportTask;
    class UObject;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UExporter : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UClass* SupportedClass{}; // 0x28
        UObject* ExportRootScope{}; // 0x30
        TArray<FString> FormatExtension{}; // 0x38
        TArray<FString> FormatDescription{}; // 0x48
        int32 PreferredFormatIndex{}; // 0x58
        int32 TextIndent{}; // 0x5C
        uint8 bText : 1{}; // 0x60 (0x1)
        uint8 bSelectedOnly : 1{}; // 0x60 (0x2)
        uint8 bForceFileOperations : 1{}; // 0x60 (0x4)
        uint8 padding_1 : 1{}; // 0x60 (0x8)
        uint8 padding_2 : 1{}; // 0x60 (0x10)
        uint8 padding_3 : 1{}; // 0x60 (0x20)
        uint8 padding_4 : 1{}; // 0x60 (0x40)
        uint8 padding_5 : 1{}; // 0x60 (0x80)
        uint8 padding_6[0x7]{}; // 0x61
        UAssetExportTask* ExportTask{}; // 0x68
        uint8 padding_7[0x8]{}; // 0x70

        // Functions.
        bool ScriptRunAssetExportTask(UAssetExportTask* Task)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Exporter:ScriptRunAssetExportTask", 9)
            UE_COPY_PROPERTY_CUSTOM(Task, UAssetExportTask*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool RunAssetExportTasks(TArray<UAssetExportTask*>& ExportTasks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Exporter:RunAssetExportTasks", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__Exporter")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ExportTasks, TArray<UAssetExportTask*>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool RunAssetExportTask(UAssetExportTask* Task)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Exporter:RunAssetExportTask", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__Exporter")
            UE_COPY_PROPERTY_CUSTOM(Task, UAssetExportTask*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
