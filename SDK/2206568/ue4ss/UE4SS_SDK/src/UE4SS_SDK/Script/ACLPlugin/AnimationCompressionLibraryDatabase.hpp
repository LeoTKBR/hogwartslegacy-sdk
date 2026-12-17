#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ACLPlugin/ACLVisualFidelity.hpp>
#include <UE4SS_SDK/Script/ACLPlugin/ACLVisualFidelityChangeResult.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/LatentActionInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationCompressionLibraryDatabase;
    class UObject;

    // Super Size: 0x28
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationCompressionLibraryDatabase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<uint8> CookedCompressedBytes{}; // 0x28
        TArray<uint64> CookedAnimSequenceMappings{}; // 0x38
        uint8 padding_1[0xD8]{}; // 0x48
        uint32 MaxStreamRequestSizeKB{}; // 0x120
        uint8 padding_2[0x4]{}; // 0x124

        // Functions.
        static void SetVisualFidelity(UObject* WorldContextObject, FLatentActionInfo LatentInfo, UAnimationCompressionLibraryDatabase* DatabaseAsset, ACLVisualFidelityChangeResult& Result, ACLVisualFidelity VisualFidelity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ACLPlugin.AnimationCompressionLibraryDatabase:SetVisualFidelity", 42)
            UE_SET_STATIC_SELF("/Script/ACLPlugin.Default__AnimationCompressionLibraryDatabase")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x8, 0x10)
            UE_COPY_PROPERTY_CUSTOM(DatabaseAsset, UAnimationCompressionLibraryDatabase*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(VisualFidelity, ACLVisualFidelity, 0x29)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, ACLVisualFidelityChangeResult, 0x28)
        }
        static ACLVisualFidelity GetVisualFidelity(UAnimationCompressionLibraryDatabase* DatabaseAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ACLPlugin.AnimationCompressionLibraryDatabase:GetVisualFidelity", 9)
            UE_SET_STATIC_SELF("/Script/ACLPlugin.Default__AnimationCompressionLibraryDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseAsset, UAnimationCompressionLibraryDatabase*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACLVisualFidelity, 0x8)
        }
    };


}
