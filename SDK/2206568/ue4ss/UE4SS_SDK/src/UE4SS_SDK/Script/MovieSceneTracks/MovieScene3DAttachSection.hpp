#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachmentRule.hpp>
#include <UE4SS_SDK/Script/Engine/EDetachmentRule.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieScene3DConstraintSection.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x110
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScene3DAttachSection : public WSDK::UMovieScene3DConstraintSection
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x110
        FName AttachSocketName{}; // 0x118
        FName AttachComponentName{}; // 0x120
        EAttachmentRule AttachmentLocationRule{}; // 0x128
        EAttachmentRule AttachmentRotationRule{}; // 0x129
        EAttachmentRule AttachmentScaleRule{}; // 0x12A
        EDetachmentRule DetachmentLocationRule{}; // 0x12B
        EDetachmentRule DetachmentRotationRule{}; // 0x12C
        EDetachmentRule DetachmentScaleRule{}; // 0x12D
        uint8 padding_2[0x2]{}; // 0x12E

        // Functions.
    };


}
