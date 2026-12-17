#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/MeshSelectionToolActionPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshSelectionEditActions : public WSDK::UMeshSelectionToolActionPropertySet
    {
    public:
        // Properties.

        // Functions.
        void Shrink()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionEditActions:Shrink", 0)
            UE_CALL_FUNCTION()
        }
        void SelectLargestComponentByTriCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionEditActions:SelectLargestComponentByTriCount", 0)
            UE_CALL_FUNCTION()
        }
        void SelectLargestComponentByArea()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionEditActions:SelectLargestComponentByArea", 0)
            UE_CALL_FUNCTION()
        }
        void SelectAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionEditActions:SelectAll", 0)
            UE_CALL_FUNCTION()
        }
        void OptimizeSelection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionEditActions:OptimizeSelection", 0)
            UE_CALL_FUNCTION()
        }
        void Invert()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionEditActions:Invert", 0)
            UE_CALL_FUNCTION()
        }
        void Grow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionEditActions:Grow", 0)
            UE_CALL_FUNCTION()
        }
        void ExpandToConnected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionEditActions:ExpandToConnected", 0)
            UE_CALL_FUNCTION()
        }
        void Clear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionEditActions:Clear", 0)
            UE_CALL_FUNCTION()
        }
    };


}
