#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EDisplaceMeshToolDisplaceType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UDisplaceMeshCommonProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EDisplaceMeshToolDisplaceType DisplacementType{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        float DisplaceIntensity{}; // 0x64
        int32 RandomSeed{}; // 0x68
        int32 Subdivisions{}; // 0x6C
        FName WeightMap{}; // 0x70
        TArray<FString> WeightMapsList{}; // 0x78
        bool bInvertWeightMap{}; // 0x88
        bool bDisableSizeWarning{}; // 0x89
        uint8 padding_2[0x6]{}; // 0x8A

        // Functions.
        TArray<FString> GetWeightMapsFunc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.DisplaceMeshCommonProperties:GetWeightMapsFunc", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
    };


}
