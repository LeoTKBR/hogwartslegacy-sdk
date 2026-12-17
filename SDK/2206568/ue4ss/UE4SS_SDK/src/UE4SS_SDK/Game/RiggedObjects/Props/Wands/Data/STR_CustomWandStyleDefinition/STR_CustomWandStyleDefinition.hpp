#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class USkeletalMesh;
    class UTexture;

    // Super Size: 0x0
    // Size: 0x148 (unaligned: 0x141, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTR_CustomWandStyleDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x148;
        }

        FSTR_CustomWandStyleDefinition& operator=(const FSTR_CustomWandStyleDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<USkeletalMesh> SoftMesh_27_8D8EB96E4FC105BB40ED66BD8E5109EE{}; // 0x0
        bool BaseOption_50_78EFD28F46416C5C5C75559F9DA73FBF{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FString Subgroup_33_67BE5FB047644FAAD247BD84AD5BC3B0{}; // 0x30
        FString HandleName_54_B3C7A39143E46DBD491A5F81976C913D{}; // 0x40
        TSoftObjectPtr<UTexture> Tip_D_37_89F1EE8240019CE45E2417816FA0D99E{}; // 0x50
        TSoftObjectPtr<UTexture> Tip_N_39_4E0988D64374C638DED8C39D3FA4C919{}; // 0x78
        TSoftObjectPtr<UTexture> Tip_MRO_44_EAB7DF7D46521D2879AAA4B05DC3F10C{}; // 0xA0
        TSoftObjectPtr<UTexture> Handle_D_45_16F7A516446F36DE2C85B19CA47408F8{}; // 0xC8
        TSoftObjectPtr<UTexture> Handle_N_46_0A7775004A519C7DC9D81BB1E65F92D3{}; // 0xF0
        TSoftObjectPtr<UTexture> Handle_MRO_48_A443128241B4C0D32EC07DAEEC63765C{}; // 0x118
        bool Show_24_AAA654FB452A518DFD4FDC944FCFC7DD{}; // 0x140

        // Functions.
    };


}
