#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicElement.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobal_GameLogicVar_String : public WSDK::FGlobal_GameLogicElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGlobal_GameLogicVar_String& operator=(const FGlobal_GameLogicVar_String& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString InitialValue{}; // 0x20

        // Functions.
    };


}
