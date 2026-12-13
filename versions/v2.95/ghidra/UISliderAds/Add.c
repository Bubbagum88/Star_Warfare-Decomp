// UISliderAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAds__Add (UISliderAds_o* __this, UISliderAds_UIIAPIcon_o* icon, const MethodInfo* method);
// RVA 0x214d54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Add(UISliderAds *__this,UISliderAds_UIIAPIcon *icon,void *method)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (icon != (UISliderAds_UIIAPIcon *)0x0) {
    UISliderAds.UIIAPIcon::SetParentEx(icon,__this,method);
    if (__this->m_IAPIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,icon);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStack_18;
  return;
}
