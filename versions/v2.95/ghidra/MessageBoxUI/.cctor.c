// MessageBoxUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MessageBoxUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1ec6c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  UIControl *__this_00;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e420 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    cRam0141e420 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7f0;
  puVar2 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar2 = 0x3020100;
  puVar2[1] = 0x7060504;
  puVar2[2] = 0xb0a0908;
  puVar2[3] = 0xf0e0d0c;
  puVar2[4] = 0x13121110;
  puVar2[5] = 0x17161514;
  puVar2[6] = 0x1b1a1918;
  puVar2[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar2 + 8) = 0x20;
  func_0x00e87108(uVar5);
  iVar3 = func_0x00e860a0(uVar5,1);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar3 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24) = iVar3;
    iVar3 = *(int *)(*(int *)puVar1 + 0x50);
    *(undefined4 *)(iVar3 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar3 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar3 + 0x30) = 0xa09;
    return;
  }
  iVar4 = func_0x00e899f0();
  iStack_18 = 0x1f07c9;
  ppiStack_2c = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar4 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  uVar6 = func_0x00e899f0(iVar4,0);
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar6 >> 0x20);
  uStack_28 = 0x8927f;
  uStack_30 = 0x3020100;
  iStack_34 = iVar3;
  if (__this_01 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar6,method_00);
    if (*(int *)((int)(void *)uVar6 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3c,0x16);
      (*(code *)*puStack_38)(uStack_3c,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}
