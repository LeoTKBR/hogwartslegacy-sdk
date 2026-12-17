// Offline compiler layout probe. Does not attach to or load the game.
#include <cstdint>
#include <cstddef>
#include <UE4SS_SDK/Script/Engine/CharacterMovementComponent.hpp>

#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

using Movement = WSDK::UCharacterMovementComponent;
// Values independently present in the 2206568 generated native/CXX headers.
static_assert(sizeof(Movement) == 0xB30);
static_assert(alignof(Movement) == 0x10);
static_assert(offsetof(Movement, MaxWalkSpeed) == 0x1AC);
static_assert(offsetof(Movement, MaxWalkSpeedCrouched) == 0x1B0);
static_assert(offsetof(Movement, GravityScale) == 0x170);
static_assert(offsetof(Movement, JumpZVelocity) == 0x178);
static_assert(offsetof(Movement, MaxStepHeight) == 0x174);

static_assert(sizeof(WSDK::FVector) == 0xC);
static_assert(alignof(WSDK::FVector) == 0x4);
static_assert(sizeof(WSDK::FRotator) == 0xC);
static_assert(alignof(WSDK::FRotator) == 0x4);
static_assert(sizeof(WSDK::FQuat) == 0x10);
static_assert(alignof(WSDK::FQuat) == 0x10);
static_assert(sizeof(WSDK::FTransform) == 0x30);
static_assert(alignof(WSDK::FTransform) == 0x10);
static_assert(offsetof(WSDK::FTransform, Rotation) == 0x0);
static_assert(offsetof(WSDK::FTransform, Translation) == 0x10);
static_assert(offsetof(WSDK::FTransform, Scale3D) == 0x20);

extern "C" std::uint64_t tk_sdk_probe(std::uint32_t field) noexcept {
    switch (field) {
        case 0: return sizeof(Movement);
        case 1: return alignof(Movement);
        case 2: return offsetof(Movement, MaxWalkSpeed);
        case 3: return offsetof(Movement, MaxWalkSpeedCrouched);
        case 4: return offsetof(Movement, GravityScale);
        case 5: return offsetof(Movement, JumpZVelocity);
        case 6: return offsetof(Movement, MaxStepHeight);
        case 7: return sizeof(WSDK::FVector);
        case 8: return alignof(WSDK::FVector);
        case 9: return sizeof(WSDK::FRotator);
        case 10: return alignof(WSDK::FRotator);
        case 11: return sizeof(WSDK::FQuat);
        case 12: return alignof(WSDK::FQuat);
        case 13: return sizeof(WSDK::FTransform);
        case 14: return alignof(WSDK::FTransform);
        case 15: return offsetof(WSDK::FTransform, Rotation);
        case 16: return offsetof(WSDK::FTransform, Translation);
        case 17: return offsetof(WSDK::FTransform, Scale3D);
        default: return UINT64_MAX;
    }
}
