// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont___ctor (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b9868

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::_ctor(UIFont *__this,void *method)

{
  BMFont *__this_00;
  void *pvVar1;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72f7a == '\0') {
    func_0x00b9583c(0x2c95);
    cRam00e72f7a = '\x01';
  }
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  fStack_24 = 0.0;
  fStack_28 = 0.0;
  func_0x00ae90c0(&fStack_28,0,0,0x3f800000,0x3f800000,0);
  (__this->mUVRect).m_XMin = fStack_28;
  (__this->mUVRect).m_YMin = fStack_24;
  (__this->mUVRect).m_Width = fStack_20;
  (__this->mUVRect).m_Height = fStack_1c;
  __this_00 = (BMFont *)func_0x00bcd2dc(_DAT_00e65c48);
  BMFont::_ctor(__this_00,(void *)0x0);
  __this->mFont = __this_00;
  __this->mPixelSize = 1.0;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c4c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e695bc);
  __this->mSymbols = pvVar1;
  __this->mDynamicFontSize = 0x10;
  __this->mPMA = -1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c50);
  System.Collections.Generic.List<Color>::_ctor(pvVar1,_DAT_00e695c0);
  __this->mColors = pvVar1;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
