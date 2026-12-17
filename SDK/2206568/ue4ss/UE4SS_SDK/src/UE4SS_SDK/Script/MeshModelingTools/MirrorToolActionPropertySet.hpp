#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMirrorToolActionPropertySet : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x60

        // Functions.
        void Up()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MirrorToolActionPropertySet:Up", 0)
            UE_CALL_FUNCTION()
        }
        void ShiftToCenter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MirrorToolActionPropertySet:ShiftToCenter", 0)
            UE_CALL_FUNCTION()
        }
        void Right()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MirrorToolActionPropertySet:Right", 0)
            UE_CALL_FUNCTION()
        }
        void Left()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MirrorToolActionPropertySet:Left", 0)
            UE_CALL_FUNCTION()
        }
        void Forward()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MirrorToolActionPropertySet:Forward", 0)
            UE_CALL_FUNCTION()
        }
        void Down()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MirrorToolActionPropertySet:Down", 0)
            UE_CALL_FUNCTION()
        }
        void Backward()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MirrorToolActionPropertySet:Backward", 0)
            UE_CALL_FUNCTION()
        }
    };


}
