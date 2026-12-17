#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/TutorialInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTutorialSequence : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FTutorialSequence& operator=(const FTutorialSequence& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName TutorialName{}; // 0x8
        TArray<FTutorialInfo> TutorialSequence{}; // 0x10
        FString CleanupMessage{}; // 0x20
        FString KnowledgeCategory{}; // 0x30
        FString KnowledgeUnlock{}; // 0x40

        // Functions.
    };


}
