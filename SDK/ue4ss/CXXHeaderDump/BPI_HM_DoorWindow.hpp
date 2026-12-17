#ifndef UE4SS_SDK_BPI_HM_DoorWindow_HPP
#define UE4SS_SDK_BPI_HM_DoorWindow_HPP

class IBPI_HM_DoorWindow_C : public IInterface
{

    void DoorWindowOverride(float Day Off, float Day On, float Night Off, float Night On, class UTexture* HDRI);
}; // Size: 0x28

#endif
