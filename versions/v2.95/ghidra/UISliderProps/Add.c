// UISliderProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderProps__Add (UISliderProps_o* __this, UISliderProps_UIPropsBoxIcon_o* prop, const MethodInfo* method);
// RVA 0x92f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Add(UISliderProps *__this,UISliderProps_UIPropsBoxIcon *prop,void *method)

{
  UIPanelX *__this_00;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UISliderProps_UIPropsBoxIcon *pUStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (prop != (UISliderProps_UIPropsBoxIcon *)0x0) {
    UISliderProps.UIPropsBoxIcon::SetParentEx(prop,__this,method);
    if (__this->m_propsIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*uStack_14)(uStack_18,prop);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar2;
  uStack_1c = 0x96f83;
  pUStack_24 = prop;
  iStack_20 = (int)register0x00000054 + -8;
  UIPanelX::Clear(__this_00,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_2c,0x17);
    (*(code *)*puStack_28)(uStack_2c);
    if (__this_00[1].monitor != (void *)0x0) {
      func_0x00e97d5c(&uStack_2c,0x17);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStack_2c;
  return;
}
