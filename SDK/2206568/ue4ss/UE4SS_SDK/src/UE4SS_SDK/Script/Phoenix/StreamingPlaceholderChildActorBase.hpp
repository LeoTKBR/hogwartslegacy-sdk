#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStreamingPlaceholderPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderBase.hpp>

namespace WSDK
{
    class UStreamingPreviewChildActorComponent;

    // Super Size: 0x260
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API AStreamingPlaceholderChildActorBase : public WSDK::AStreamingPlaceholderBase
    {
    public:
        // Properties.
        EStreamingPlaceholderPriority StreamingPriority{}; // 0x260
        bool bAutoLoad{}; // 0x261
        bool bAutoSpawn{}; // 0x262
        uint8 padding_1[0x5]{}; // 0x263
        UStreamingPreviewChildActorComponent* ChildActorComponent{}; // 0x268

        // Functions.
    };


}
