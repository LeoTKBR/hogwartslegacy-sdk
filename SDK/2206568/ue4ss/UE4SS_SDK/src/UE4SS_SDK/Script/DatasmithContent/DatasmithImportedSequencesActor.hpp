#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULevelSequence;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ADatasmithImportedSequencesActor : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<ULevelSequence*> ImportedSequences{}; // 0x248

        // Functions.
        void PlayLevelSequence(ULevelSequence* SequenceToPlay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DatasmithContent.DatasmithImportedSequencesActor:PlayLevelSequence", 8)
            UE_COPY_PROPERTY_CUSTOM(SequenceToPlay, ULevelSequence*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
