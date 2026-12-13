// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIFont___ctor (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a508

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::_ctor(UIFont *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  BMFont *__this_00;
  void *pvVar3;
  float extraout_s0;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  float in_s4;
  float extraout_s4;
  float in_s5;
  float extraout_s5;
  float in_s6;
  float extraout_s6;
  float in_s7;
  float extraout_s7;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141c20c == '\0') {
    uVar2 = func_0x00e8e7f8(0xaa);
    *(undefined4 *)PTR_DAT_0127c9b0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xab);
    *(undefined4 *)PTR_DAT_0127cbc4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xac);
    *(undefined4 *)PTR_DAT_0127cbc8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000de);
    *(undefined4 *)PTR_DAT_0127cb98 = uVar2;
    uVar2 = func_0x00e8e864(0x800000df);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cb9c = uVar2;
    cRam0141c20c = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  fStack_20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_24 = 0.0;
  UnityEngine.Rect::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&fStack_24);
  (__this->mUVRect).m_XMin = fStack_24;
  (__this->mUVRect).m_YMin = fStack_20;
  (__this->mUVRect).m_Width = fStack_1c;
  (__this->mUVRect).m_Height = fStack_18;
  __this_00 = (BMFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c9b0);
  BMFont::_ctor(__this_00,(void *)0x0);
  __this->mFont = __this_00;
  __this->mPixelSize = 1.0;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbc4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127cb98);
  __this->mSymbols = pvVar3;
  __this->mDynamicFontSize = 0x10;
  puVar1 = PTR_DAT_0127cbc8;
  __this->mPMA = -1;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Color>::_ctor(pvVar3,*(void **)PTR_DAT_0127cb9c);
  __this->mColors = pvVar3;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
