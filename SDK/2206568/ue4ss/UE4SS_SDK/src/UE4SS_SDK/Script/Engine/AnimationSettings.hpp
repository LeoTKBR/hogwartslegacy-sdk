#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/CustomAttributeSetting.hpp>
#include <UE4SS_SDK/Script/Engine/ECustomAttributeBlendType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        int32 CompressCommandletVersion{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C
        TArray<FString> KeyEndEffectorsMatchNameArray{}; // 0x40
        bool ForceRecompression{}; // 0x50
        bool bForceBelowThreshold{}; // 0x51
        bool bFirstRecompressUsingCurrentOrDefault{}; // 0x52
        bool bRaiseMaxErrorToExisting{}; // 0x53
        bool bEnablePerformanceLog{}; // 0x54
        bool bStripAnimationDataOnDedicatedServer{}; // 0x55
        bool bTickAnimationOnSkeletalMeshInit{}; // 0x56
        uint8 padding_2[0x1]{}; // 0x57
        TArray<FCustomAttributeSetting> BoneCustomAttributesNames{}; // 0x58
        TArray<FString> BoneNamesWithCustomAttributes{}; // 0x68
        TMap<FName, ECustomAttributeBlendType> AttributeBlendModes{}; // 0x78
        ECustomAttributeBlendType DefaultAttributeBlendMode{}; // 0xC8
        uint8 padding_3[0x7]{}; // 0xC9

        // Functions.
    };


}
