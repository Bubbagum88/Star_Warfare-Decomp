// UILocalize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILocalize__OnEnable (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x410e48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::OnEnable(UILocalize *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  UIControl *__this_00;
  undefined4 uVar4;
  int unaff_r4;
  int *piVar5;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r11;
  char in_NG;
  char in_OV;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  uVar3 = 0xe1a04000;
  do {
    if (in_NG != in_OV) {
      return;
    }
    piVar5 = *(int **)(unaff_r7 + 0x24);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674(uVar3);
    }
    __this_00 = (UIControl *)
                (**(code **)(*piVar5 + 0x15c))(piVar5,unaff_r4,*(undefined4 *)(*piVar5 + 0x160));
    if (__this_00 == (UIControl *)0x0) {
LAB_004212d8:
      func_0x00bbf674();
      __this_00 = (UIControl *)0x0;
      bVar1 = true;
    }
    else {
      uVar3 = (uint)*(byte *)(*unaff_r8 + 0xac);
      if ((*(byte *)((int)__this_00->klass + 0xac) < uVar3) ||
         (*(int *)(*(int *)((int)__this_00->klass + 0x58) + uVar3 * 4 + -4) != *unaff_r8)) {
        func_0x00bec858();
        uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x20));
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c();
        goto LAB_004212d8;
      }
      bVar1 = false;
    }
    bVar2 = UIControl::get_Enable(__this_00,(void *)0x0);
    uVar3 = 0;
    if (bVar2) {
      uVar3 = (uint)*(byte *)(unaff_r7 + 0x28);
    }
    if (bVar2 && uVar3 != 0) {
      if (bVar1) {
        func_0x00bbf674();
      }
      uVar3 = (**(code **)((int)__this_00->klass + 0xf4))
                        (__this_00,in_stack_0000000c,in_stack_00000010,in_stack_00000014,
                         *(undefined4 *)(unaff_r11 + 8),*(undefined4 *)(unaff_r11 + 0xc),
                         *(undefined4 *)(unaff_r11 + 0x10),*(undefined4 *)(unaff_r11 + 0x14));
      if (uVar3 == 1) {
        return;
      }
    }
    unaff_r4 = unaff_r4 + -1;
    in_NG = unaff_r4 < 0;
    in_OV = '\0';
  } while( true );
}
