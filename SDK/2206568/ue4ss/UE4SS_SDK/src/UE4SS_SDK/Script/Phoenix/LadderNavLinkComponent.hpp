#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcNavLinkComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/OdcLadderInfo.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API ULadderNavLinkComponent : public WSDK::UOdcNavLinkComponent
    {
    public:
        // Properties.
        bool bIsBottomLinkPosValid{}; // 0x280
        uint8 padding_1[0x3]{}; // 0x281
        FVector LadderBottomLinkEnd{}; // 0x284
        bool bIsTopLinkPosValid{}; // 0x290
        uint8 padding_2[0x3]{}; // 0x291
        FVector LadderTopLinkEnd{}; // 0x294
        FOdcLadderInfo LadderInfo{}; // 0x2A0
        uint8 padding_3[0x8]{}; // 0x2C8

        // Functions.
        void UpdateNavLink(FOdcLadderInfo& Info)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LadderNavLinkComponent:UpdateNavLink", 40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Info, FOdcLadderInfo, 0x0)
        }
        void RegisterNavLink()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LadderNavLinkComponent:RegisterNavLink", 0)
            UE_CALL_FUNCTION()
        }
        bool HasValidLinks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LadderNavLinkComponent:HasValidLinks", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
