#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x108
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UComboBox : public WSDK::UWidget
    {
    public:
        // Properties.
        TArray<UObject*> Items{}; // 0x108
        FScriptDelegate OnGenerateWidgetEvent{}; // 0x118
        bool bIsFocusable{}; // 0x128
        uint8 padding_1[0x17]{}; // 0x129

        // Functions.
    };


}
