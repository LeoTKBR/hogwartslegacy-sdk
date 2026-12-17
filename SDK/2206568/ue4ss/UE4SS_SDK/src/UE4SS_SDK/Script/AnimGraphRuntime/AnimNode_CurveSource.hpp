#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ICurveSourceInterface;

    // Super Size: 0x10
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_CurveSource : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FAnimNode_CurveSource& operator=(const FAnimNode_CurveSource& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink SourcePose{}; // 0x10
        FName SourceBinding{}; // 0x20
        float Alpha{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        TScriptInterface<ICurveSourceInterface> CurveSource{}; // 0x30

        // Functions.
    };


}
