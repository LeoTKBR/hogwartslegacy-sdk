#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APawn;
    class UAnimSequence;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraPreviewInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCameraPreviewInfo& operator=(const FCameraPreviewInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<APawn> PawnClass{}; // 0x0
        UAnimSequence* AnimSeq{}; // 0x8
        FVector Location{}; // 0x10
        FRotator Rotation{}; // 0x1C
        APawn* PawnInst{}; // 0x28

        // Functions.
    };


}
