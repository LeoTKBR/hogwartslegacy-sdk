#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class UObject;
    class USceneRigStageParameterBlock;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ISceneParameterInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        USceneRigStageParameterBlock* CreateParameterBlock(UObject* OuterObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneParameterInterface:CreateParameterBlock", 16)
            UE_COPY_PROPERTY_CUSTOM(OuterObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRigStageParameterBlock*, 0x8)
        }
    };


}
