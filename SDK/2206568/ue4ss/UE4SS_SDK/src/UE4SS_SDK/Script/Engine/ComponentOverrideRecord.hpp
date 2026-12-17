#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintCookedComponentInstancingData.hpp>
#include <UE4SS_SDK/Script/Engine/ComponentKey.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UActorComponent;
    class UObject;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FComponentOverrideRecord
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FComponentOverrideRecord& operator=(const FComponentOverrideRecord& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UClass* ComponentClass{}; // 0x0
        UActorComponent* ComponentTemplate{}; // 0x8
        FComponentKey ComponentKey{}; // 0x10
        FBlueprintCookedComponentInstancingData CookedComponentInstancingData{}; // 0x30

        // Functions.
    };


}
