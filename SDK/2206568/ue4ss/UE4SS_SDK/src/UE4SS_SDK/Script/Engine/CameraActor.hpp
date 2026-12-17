#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EAutoReceiveInput.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCameraComponent;
    class USceneComponent;

    // Super Size: 0x248
    // Size: 0x870 (unaligned: 0x870, alignment: 0x10)
    class RC_UE4SS_SDK_API ACameraActor : public WSDK::AActor
    {
    public:
        // Properties.
        TEnumAsByte<EAutoReceiveInput::Type> AutoActivateForPlayer{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249
        UCameraComponent* CameraComponent{}; // 0x250
        USceneComponent* SceneComponent{}; // 0x258
        uint8 padding_2[0x8]{}; // 0x260
        uint8 bConstrainAspectRatio : 1{}; // 0x268 (0x1)
        uint8 padding_3 : 1{}; // 0x268 (0x2)
        uint8 padding_4 : 1{}; // 0x268 (0x4)
        uint8 padding_5 : 1{}; // 0x268 (0x8)
        uint8 padding_6 : 1{}; // 0x268 (0x10)
        uint8 padding_7 : 1{}; // 0x268 (0x20)
        uint8 padding_8 : 1{}; // 0x268 (0x40)
        uint8 padding_9 : 1{}; // 0x268 (0x80)
        uint8 padding_10[0x3]{}; // 0x269
        float AspectRatio{}; // 0x26C
        float FOVAngle{}; // 0x270
        float PostProcessBlendWeight{}; // 0x274
        uint8 padding_11[0x8]{}; // 0x278
        FPostProcessSettings PostProcessSettings{}; // 0x280

        // Functions.
        int32 GetAutoActivatePlayerIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraActor:GetAutoActivatePlayerIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
