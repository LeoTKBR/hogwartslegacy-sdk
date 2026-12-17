#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UNewMeshMaterialProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        TWeakObjectPtr<UMaterialInterface> Material{}; // 0x60
        float UVScale{}; // 0x68
        bool bWorldSpaceUVScale{}; // 0x6C
        bool bWireframe{}; // 0x6D
        bool bShowExtendedOptions{}; // 0x6E
        uint8 padding_1[0x1]{}; // 0x6F

        // Functions.
    };


}
