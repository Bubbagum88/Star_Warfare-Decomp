// UISliderCustomize.UISliderStruct - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize_UISliderStruct___ctor (UISliderCustomize_UISliderStruct_o* __this, int32_t BGFrame, int32_t BGModule, int32_t FGFrame, int32_t FGModule, int32_t sliderFrame, int32_t sliderModule, const MethodInfo* method);
// RVA 0x4fb118

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize.UISliderStruct::_ctor
               (UISliderCustomize_UISliderStruct *__this,int BGFrame,int BGModule,int FGFrame,
               int FGModule,int sliderFrame,int sliderModule,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->m_bgFrame = (byte)BGFrame;
  __this->m_bgModule = (byte)BGModule;
  __this->m_fgFrame = (byte)FGFrame;
  __this->m_fgModule = (byte)FGModule;
  __this->m_sliderFrame = (byte)sliderFrame;
  __this->m_sliderModule = (byte)sliderModule;
  return;
}
