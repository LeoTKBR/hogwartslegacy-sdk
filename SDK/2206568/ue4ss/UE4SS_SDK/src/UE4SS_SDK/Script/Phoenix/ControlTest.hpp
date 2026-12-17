#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/TargetPoint.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UUserWidget;

    // Super Size: 0x248
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API AControlTest : public WSDK::ATargetPoint
    {
    public:
        // Properties.
        FString m_subjectName{}; // 0x248
        float m_maxDisplacement{}; // 0x258
        uint8 padding_1[0x54]{}; // 0x25C

        // Functions.
        void SetLogWidget(UUserWidget* i_logWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ControlTest:SetLogWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(i_logWidget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCommandVelocity(FVector& i_velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ControlTest:SetCommandVelocity", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(i_velocity, FVector, 0x0)
        }
    };


}
