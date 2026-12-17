#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeightMapSetProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        FName WeightMap{}; // 0x60
        TArray<FString> WeightMapsList{}; // 0x68
        bool bInvertWeightMap{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
        TArray<FString> GetWeightMapsFunc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModelingComponents.WeightMapSetProperties:GetWeightMapsFunc", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
    };


}
