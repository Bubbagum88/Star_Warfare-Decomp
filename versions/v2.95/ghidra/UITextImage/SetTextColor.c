// UITextImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextImage__SetTextColor (UITextImage_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x9bbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetTextColor(UITextImage *__this,UnityEngine_Color color,void *method)

{
  UIImage *__this_00;
  UIImage *__this_01;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  UIImage *pUStack_54;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  UIImage *pUStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  if (__this->m_Text != (FrUIText *)0x0) {
    iStack_14 = 0;
    FrUIText::SetColor(__this->m_Text,color,method);
    return;
  }
  __this_00 = (UIImage *)func_0x00e899f0();
  uStack_1c = 0x9fbdf;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  UIImage::Draw(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_2c,5);
    (*(code *)*puStack_28)(uStack_2c);
    return;
  }
  __this_01 = (UIImage *)func_0x00e899f0();
  uStack_30 = 0x9fc0b;
  pUStack_38 = __this_00;
  ppiStack_34 = &piStack_20;
  UIImage::Destory(__this_01,(void *)0x0);
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_40,7);
    (*(code *)*puStack_3c)(uStack_40);
    return;
  }
  uVar2 = func_0x00e899f0();
  pUStack_54 = __this_01;
  if (cRam0141c81c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c81c = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) != 0) {
    func_0x00e97d9c(&uStack_5c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_58)(uStack_5c,(int)((ulonglong)uVar2 >> 0x20));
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
  uVar1 = func_0x00e97d9c(&uStack_88,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_84)
            (uVar1,uStack_88,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_5c,
             puStack_84);
  return;
}
