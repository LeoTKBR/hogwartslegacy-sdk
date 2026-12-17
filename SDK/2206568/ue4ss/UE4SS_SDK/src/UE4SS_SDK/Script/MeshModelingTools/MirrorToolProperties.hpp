#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMirrorCtrlClickBehavior.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMirrorOperationMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMirrorSaveMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMirrorToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EMirrorOperationMode OperationMode{}; // 0x60
        bool bCropAlongMirrorPlaneFirst{}; // 0x61
        bool bWeldVerticesOnMirrorPlane{}; // 0x62
        bool bAllowBowtieVertexCreation{}; // 0x63
        bool bSnapToWorldGrid{}; // 0x64
        EMirrorCtrlClickBehavior CtrlClickBehavior{}; // 0x65
        bool bButtonsOnlyChangeOrientation{}; // 0x66
        bool bShowPreview{}; // 0x67
        EMirrorSaveMode SaveMode{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
    };


}
