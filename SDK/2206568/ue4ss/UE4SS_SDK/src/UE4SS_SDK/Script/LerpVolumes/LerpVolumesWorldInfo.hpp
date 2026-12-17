#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class ALerpVolumesSingleton;
    class ULerpVolumesLocalEvaluationComponent;
    class UObject;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLerpVolumesWorldInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FLerpVolumesWorldInfo& operator=(const FLerpVolumesWorldInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ALerpVolumesSingleton* Singleton{}; // 0x0
        TArray<ULerpVolumesLocalEvaluationComponent*> LocalEvaluators{}; // 0x8
        TArray<TWeakObjectPtr<UObject>> Volumes{}; // 0x18

        // Functions.
    };


}
