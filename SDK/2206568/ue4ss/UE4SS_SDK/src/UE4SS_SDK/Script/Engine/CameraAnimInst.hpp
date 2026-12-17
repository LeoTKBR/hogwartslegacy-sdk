#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraShakePlaySpace.hpp>

namespace WSDK
{
    class UCameraAnim;
    class UInterpGroupInst;
    class UInterpTrackInstMove;
    class UInterpTrackMove;

    // Super Size: 0x28
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UCameraAnimInst : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UCameraAnim* CamAnim{}; // 0x28
        UInterpGroupInst* InterpGroupInst{}; // 0x30
        uint8 padding_1[0x18]{}; // 0x38
        float PlayRate{}; // 0x50
        uint8 padding_2[0x14]{}; // 0x54
        UInterpTrackMove* MoveTrack{}; // 0x68
        UInterpTrackInstMove* MoveInst{}; // 0x70
        ECameraShakePlaySpace PlaySpace{}; // 0x78
        uint8 padding_3[0x97]{}; // 0x79

        // Functions.
        void Stop(bool bImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraAnimInst:Stop", 1)
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScale(float NewDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraAnimInst:SetScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDuration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDuration(float NewDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraAnimInst:SetDuration", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDuration, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
