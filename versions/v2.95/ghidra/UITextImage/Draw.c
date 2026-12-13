// UITextImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextImage__Draw (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x9bbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::Draw(UITextImage *__this,void *method)

{
  UIImage *__this_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  UIImage *pUStack_3c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UITextImage *pUStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  UIImage::Draw((UIImage *)__this,(void *)0x0);
  if (__this->m_Text != (FrUIText *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*uStack_10)(uStack_14);
    return;
  }
  __this_00 = (UIImage *)func_0x00e899f0();
  uStack_18 = 0x9fc0b;
  pUStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  UIImage::Destory(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
    return;
  }
  uVar2 = func_0x00e899f0();
  pUStack_3c = __this_00;
  if (cRam0141c81c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c81c = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) != 0) {
    func_0x00e97d9c(&uStack_44,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_40)(uStack_44,(int)((ulonglong)uVar2 >> 0x20));
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c820 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c820 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_70,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_6c)
            (uVar1,uStack_70,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_44,
             puStack_6c);
  return;
}
