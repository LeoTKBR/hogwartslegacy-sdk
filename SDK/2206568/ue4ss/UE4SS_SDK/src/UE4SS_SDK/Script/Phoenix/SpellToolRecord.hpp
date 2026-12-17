#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellTool.hpp>
#include <UE4SS_SDK/Script/Toolset/ToolRecord.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ASpellTool;

    // Super Size: 0x50
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellToolRecord : public WSDK::UToolRecord
    {
    public:
        // Properties.
        TSoftClassPtr<ASpellTool> SpellTool{}; // 0x50
        FName AudioSwitchName{}; // 0x78
        uint8 padding_1[0x18]{}; // 0x80

        // Functions.
        void LoadComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellToolRecord:LoadComplete", 0)
            UE_CALL_FUNCTION()
        }
    };


}
