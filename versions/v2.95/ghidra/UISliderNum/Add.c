// UISliderNum - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNum__Add (UISliderNum_o* __this, UISliderNum_UINumIcon_o* num, const MethodInfo* method);
// RVA 0x90df4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Add(UISliderNum *__this,UISliderNum_UINumIcon *num,void *method)

{
  UnityEngine_Rect __this_00;
  UIPanelX *__this_01;
  int iVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar2;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UIPanelX *pUStack_3c;
  UISliderNum *pUStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UISliderNum_UINumIcon *pUStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (num != (UISliderNum_UINumIcon *)0x0) {
    UISliderNum.UINumIcon::SetParentEx(num,__this,method);
    if (__this->m_numIcons != (void *)0x0) {
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,num);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  __this_01 = (UIPanelX *)uVar2;
  uStack_1c = 0x94e27;
  pUStack_24 = num;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  UIPanelX::Clear(__this_01,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_01[1].klass == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    __this_00.m_Height = (float)extraout_s3;
    __this_00.m_Width = (float)extraout_s2;
    uStack_30 = 0x94e51;
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_4c = 0;
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)uStack_2c;
    pUStack_3c = __this_01;
    pUStack_38 = __this;
    ppiStack_34 = &piStack_20;
    UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&uStack_4c);
    *(undefined4 *)(iVar1 + 0x44) = uStack_4c;
    *(undefined4 *)(iVar1 + 0x48) = uStack_48;
    *(undefined4 *)(iVar1 + 0x4c) = uStack_44;
    *(undefined4 *)(iVar1 + 0x50) = uStack_40;
    return;
  }
  func_0x00e97d5c(&uStack_2c,0x17);
  (*(code *)*puStack_28)(uStack_2c);
  return;
}
