#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/SelectableSubobjectName.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcNavLinkComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/NavSlideInfo.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API USlideNavLinkComponent : public WSDK::UOdcNavLinkComponent
    {
    public:
        // Properties.
        bool bIsBottomLinkPosValid{}; // 0x280
        uint8 padding_1[0x3]{}; // 0x281
        FVector SlideBottomLinkEnd{}; // 0x284
        bool bIsTopLinkPosValid{}; // 0x290
        uint8 padding_2[0x3]{}; // 0x291
        FVector SlideTopLinkEnd{}; // 0x294
        FSelectableSubobjectName StartLinkComponentName{}; // 0x2A0
        FSelectableSubobjectName EndLinkComponentName{}; // 0x2A8
        FNavSlideInfo SlideInfo{}; // 0x2B0
        uint8 padding_3[0x8]{}; // 0x2C8

        // Functions.
        void UpdateNavLink(FNavSlideInfo& Info)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SlideNavLinkComponent:UpdateNavLink", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Info, FNavSlideInfo, 0x0)
        }
        void RegisterNavLink()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SlideNavLinkComponent:RegisterNavLink", 0)
            UE_CALL_FUNCTION()
        }
        bool HasValidLinks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SlideNavLinkComponent:HasValidLinks", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
