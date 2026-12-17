#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/SpawnSelectInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderChildActorBase.hpp>

namespace WSDK
{
    // Super Size: 0x270
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API AStreamingPlaceholderDbId : public WSDK::AStreamingPlaceholderChildActorBase
    {
    public:
        // Properties.
        FSpawnSelectInfo DbIdInfo{}; // 0x270

        // Functions.
    };


}
