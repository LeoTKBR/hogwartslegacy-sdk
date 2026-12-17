#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>

namespace WSDK
{
    // Super Size: 0x520
    // Size: 0x520 (unaligned: 0x520, alignment: 0x10)
    class RC_UE4SS_SDK_API UUI_InGameIndicatorComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        int32 PointerIndex{}; // 0x518
        bool ShowPointer{}; // 0x51C
        uint8 padding_1[0x3]{}; // 0x51D

        // Functions.
        void SetShowPointer(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_InGameIndicatorComponent:SetShowPointer", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetShowPointer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_InGameIndicatorComponent:GetShowPointer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
