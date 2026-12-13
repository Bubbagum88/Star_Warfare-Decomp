// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__SetClipRect (UISliderCustomize_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x42ef90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetClipRect
               (UISliderCustomize *__this,float x,float y,float width,float height,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae90c0(&fStack_20);
  (__this->m_showRect).m_XMin = fStack_20;
  (__this->m_showRect).m_YMin = fStack_1c;
  (__this->m_showRect).m_Width = fStack_18;
  (__this->m_showRect).m_Height = fStack_14;
  return;
}
