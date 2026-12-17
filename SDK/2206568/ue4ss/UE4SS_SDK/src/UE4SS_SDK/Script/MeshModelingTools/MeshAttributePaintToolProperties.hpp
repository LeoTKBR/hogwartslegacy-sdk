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
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshAttributePaintToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        TArray<FName> Attributes{}; // 0x60
        int32 SelectedAttribute{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74
        FString AttributeName{}; // 0x78

        // Functions.
    };


}
