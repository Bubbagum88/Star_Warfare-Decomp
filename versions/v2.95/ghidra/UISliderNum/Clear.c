// UISliderNum - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNum__Clear (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x90e28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Clear(UISliderNum *__this,void *method)

{
  UnityEngine_Rect __this_00;
  int iVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float left;
  float top;
  float width;
  float height;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  UISliderNum *pUStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Clear((UIPanelX *)__this,method);
  if (__this->m_numIcons == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    __this_00.m_Height = (float)extraout_s3;
    __this_00.m_Width = (float)extraout_s2;
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_34 = 0;
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)uStack_14;
    pUStack_24 = __this;
    UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&uStack_34);
    *(undefined4 *)(iVar1 + 0x44) = uStack_34;
    *(undefined4 *)(iVar1 + 0x48) = uStack_30;
    *(undefined4 *)(iVar1 + 0x4c) = uStack_2c;
    *(undefined4 *)(iVar1 + 0x50) = uStack_28;
    return;
  }
  func_0x00e97d5c(&uStack_14,0x17);
  (*(code *)*puStack_10)(uStack_14);
  return;
}
