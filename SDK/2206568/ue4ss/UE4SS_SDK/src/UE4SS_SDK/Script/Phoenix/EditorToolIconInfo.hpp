#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UObject;
    class UTexture2D;

    // Super Size: 0x8
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEditorToolIconInfo : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FEditorToolIconInfo& operator=(const FEditorToolIconInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UTexture2D> Icon{}; // 0x8
        TSoftClassPtr<UObject> ClassUsedBy{}; // 0x30
        FString Description{}; // 0x58

        // Functions.
    };


}
