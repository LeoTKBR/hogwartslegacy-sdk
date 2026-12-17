#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UGeneralProjectSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString CompanyName{}; // 0x28
        FString CompanyDistinguishedName{}; // 0x38
        FString CopyrightNotice{}; // 0x48
        FString Description{}; // 0x58
        FString Homepage{}; // 0x68
        FString LicensingTerms{}; // 0x78
        FString PrivacyPolicy{}; // 0x88
        FGuid ProjectID{}; // 0x98
        FString ProjectName{}; // 0xA8
        FString ProjectVersion{}; // 0xB8
        FString SupportContact{}; // 0xC8
        FText ProjectDisplayedTitle{}; // 0xD8
        FText ProjectDebugTitleInfo{}; // 0xF0
        bool bShouldWindowPreserveAspectRatio{}; // 0x108
        bool bUseBorderlessWindow{}; // 0x109
        bool bStartInVR{}; // 0x10A
        bool bAllowWindowResize{}; // 0x10B
        bool bAllowClose{}; // 0x10C
        bool bAllowMaximize{}; // 0x10D
        bool bAllowMinimize{}; // 0x10E
        uint8 padding_1[0x1]{}; // 0x10F

        // Functions.
    };


}
