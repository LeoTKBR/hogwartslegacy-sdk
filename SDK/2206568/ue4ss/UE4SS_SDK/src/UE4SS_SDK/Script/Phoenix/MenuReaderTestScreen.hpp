#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x370
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API UMenuReaderTestScreen : public WSDK::UScreen
    {
    public:
        // Properties.
        TArray<FString> ButtonStrings{}; // 0x370
        TArray<FString> DummyPronunciationStrings{}; // 0x380

        // Functions.
    };


}
