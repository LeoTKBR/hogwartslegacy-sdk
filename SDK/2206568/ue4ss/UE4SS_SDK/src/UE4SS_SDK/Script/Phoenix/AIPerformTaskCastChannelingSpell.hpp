#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskCastSpell.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTasksChannelingSpell.hpp>

namespace WSDK
{
    // Super Size: 0x100
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskCastChannelingSpell : public WSDK::UAIPerformTaskCastSpell
    {
    public:
        // Properties.
        EPerformTasksChannelingSpell ChannelingSpellType{}; // 0x100
        bool bShouldStopChannelingSpell{}; // 0x101
        uint8 padding_1[0xE]{}; // 0x102

        // Functions.
        void DisillusionmentFinished(uint8 InAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskCastChannelingSpell:DisillusionmentFinished", 1)
            UE_COPY_PROPERTY_CUSTOM(InAction, uint8, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
