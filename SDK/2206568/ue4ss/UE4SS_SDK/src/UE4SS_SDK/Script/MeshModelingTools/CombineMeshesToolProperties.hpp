#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ECombineTargetType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UCombineMeshesToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bIsDuplicateMode{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        ECombineTargetType WriteOutputTo{}; // 0x64
        FString OutputName{}; // 0x68
        FString OutputAsset{}; // 0x78

        // Functions.
    };


}
