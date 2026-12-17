#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditPivotToolActionPropertySet : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x60
        bool bUseWorldBox{}; // 0x68
        uint8 padding_2[0x7]{}; // 0x69

        // Functions.
        void Top()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditPivotToolActionPropertySet:Top", 0)
            UE_CALL_FUNCTION()
        }
        void Right()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditPivotToolActionPropertySet:Right", 0)
            UE_CALL_FUNCTION()
        }
        void Left()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditPivotToolActionPropertySet:Left", 0)
            UE_CALL_FUNCTION()
        }
        void Front()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditPivotToolActionPropertySet:Front", 0)
            UE_CALL_FUNCTION()
        }
        void Center()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditPivotToolActionPropertySet:Center", 0)
            UE_CALL_FUNCTION()
        }
        void Bottom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditPivotToolActionPropertySet:Bottom", 0)
            UE_CALL_FUNCTION()
        }
        void Back()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditPivotToolActionPropertySet:Back", 0)
            UE_CALL_FUNCTION()
        }
    };


}
