#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicElement.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobal_GameLogicSentence : public WSDK::FGlobal_GameLogicElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGlobal_GameLogicSentence& operator=(const FGlobal_GameLogicSentence& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> LogicElements{}; // 0x20

        // Functions.
    };


}
