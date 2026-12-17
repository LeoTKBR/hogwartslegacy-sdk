// Offline compiler layout probe. Does not attach to or load the game.
#include <cstdint>
#include <cstddef>
#include <UE4SS_SDK/Script/Engine/CharacterMovementComponent.hpp>

using Movement = WSDK::UCharacterMovementComponent;
// Values independently present in the 2206568 generated native/CXX headers.
static_assert(sizeof(Movement) == 0xB30);
static_assert(alignof(Movement) == 0x10);
static_assert(offsetof(Movement, MaxWalkSpeed) == 0x1AC);
static_assert(offsetof(Movement, MaxWalkSpeedCrouched) == 0x1B0);
static_assert(offsetof(Movement, GravityScale) == 0x170);
static_assert(offsetof(Movement, JumpZVelocity) == 0x178);
static_assert(offsetof(Movement, MaxStepHeight) == 0x174);

extern "C" std::uint64_t tk_sdk_probe(std::uint32_t field) noexcept {
    switch (field) {
        case 0: return sizeof(Movement);
        case 1: return alignof(Movement);
        case 2: return offsetof(Movement, MaxWalkSpeed);
        case 3: return offsetof(Movement, MaxWalkSpeedCrouched);
        case 4: return offsetof(Movement, GravityScale);
        case 5: return offsetof(Movement, JumpZVelocity);
        case 6: return offsetof(Movement, MaxStepHeight);
        default: return UINT64_MAX;
    }
}
