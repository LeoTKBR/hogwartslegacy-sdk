#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AFloo;
    class UUserWidget;
    class UVerticalBox;

    // Super Size: 0x370
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlooSelect : public WSDK::UScreen
    {
    public:
        // Properties.
        UVerticalBox* menuBox{}; // 0x370
        AFloo* SourceFloo{}; // 0x378
        TSubclassOf<UUserWidget> Button{}; // 0x380

        // Functions.
        void CreateButtonsC()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlooSelect:CreateButtonsC", 0)
            UE_CALL_FUNCTION()
        }
    };


}
