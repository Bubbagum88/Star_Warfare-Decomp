// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton__Destory (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x9b2d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::Destory(UITextButton *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UITextButton *pUStack_28;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIButtonBase::Destory((UIButtonBase *)__this,(void *)0x0);
  if (__this->m_Text != (FrUIText *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
    return;
  }
  uVar2 = func_0x00e899f0();
  pUStack_28 = __this;
  if (cRam0141c80c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c80c = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) != 0) {
    func_0x00e97d9c(&uStack_30,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_2c)(uStack_30,(int)((ulonglong)uVar2 >> 0x20));
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c810 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c810 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_5c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_58)
            (uVar1,uStack_5c,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_30,
             puStack_58);
  return;
}
