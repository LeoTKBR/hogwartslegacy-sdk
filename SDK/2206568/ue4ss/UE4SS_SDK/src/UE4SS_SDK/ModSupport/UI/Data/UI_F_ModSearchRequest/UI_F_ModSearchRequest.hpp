#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_ModUITab/E_ModUITab.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiRequestPagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSearchModsFilter.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x52, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUI_F_ModSearchRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FUI_F_ModSearchRequest& operator=(const FUI_F_ModSearchRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCFCoreSearchModsFilter Filter_7_CB708758402F1654B33794B49A6BE8AE{}; // 0x0
        FCFCoreApiRequestPagination Pagination_8_835174B641E6C97464694ABA280779E3{}; // 0x48
        TEnumAsByte<E_ModUITab::Type> ModUITab_6_458561DF4FA69803D8AF2C8809373C8F{}; // 0x50
        bool SearchMyMods_10_EE437077428E506EB71810B17C1C41BE{}; // 0x51

        // Functions.
    };


}
