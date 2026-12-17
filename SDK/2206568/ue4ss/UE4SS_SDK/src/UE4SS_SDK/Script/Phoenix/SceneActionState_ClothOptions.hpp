#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_ClothOptions : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0xA0]{}; // 0x70

        // Functions.
        FVector2D GetPreviousAnimDriveStiffness()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_ClothOptions:GetPreviousAnimDriveStiffness", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
    };


}
