#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUI_F_ModCategory
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FUI_F_ModCategory& operator=(const FUI_F_ModCategory& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FText CategoryName_6_65CE6C2748C714E619C8CEA328FAF9F7{}; // 0x0
        int32 CategoryId_7_9B5912154A4C2799FB95F9A7815335B7{}; // 0x18
        FName DisplayName_13_D6F4B2CF41B0BF95B1138C9987DF204D{}; // 0x1C
        uint8 padding_1[0x4]{}; // 0x24
        UTexture2D* CategoryIcon_14_86DAE55F49D09EF2404DA1A4250549FD{}; // 0x28
        UTexture2D* ModCardBacker_29_43F3F13749A5B052CCB7D2956CF8542F{}; // 0x30
        UTexture2D* CategoryCardBacker_21_B09798EA4C36CBF4892AE8927FEECF4D{}; // 0x38
        UTexture2D* CategoryTitleBacker_26_02992FA74422EE6A5CF888BCAFCD09DD{}; // 0x40
        UTexture2D* CategoryCardIcon_23_C28F33E24B4B7027CDAF91B1A78CB95D{}; // 0x48
        FString LocKey_18_616A5C4F49EC75E955F661A4C9B7E5FB{}; // 0x50

        // Functions.
    };


}
