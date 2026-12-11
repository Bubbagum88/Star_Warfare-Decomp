// UILocalize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UILocalize___ctor (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x4108b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::_ctor(UILocalize *__this,void *method)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  UIControl *__this_00;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int unaff_r7;
  int unaff_r11;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  uRam00e72da3 = 1;
  if (*(char *)(unaff_r7 + 0x28) != '\0') {
    piVar8 = *(int **)(unaff_r7 + 0x24);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = (**(code **)(*piVar8 + 0x16c))(piVar8,*(undefined4 *)(*piVar8 + 0x170));
    iVar4 = iVar4 + -1;
    if (-1 < iVar4) {
      do {
        piVar8 = *(int **)(unaff_r7 + 0x24);
        if (piVar8 == (int *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = (UIControl *)
                    (**(code **)(*piVar8 + 0x15c))(piVar8,iVar4,*(undefined4 *)(*piVar8 + 0x160));
        if (__this_00 == (UIControl *)0x0) {
LAB_004212d8:
          func_0x00bbf674();
          __this_00 = (UIControl *)0x0;
          bVar2 = true;
        }
        else {
          pvVar5 = __this_00->klass;
          if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)(_DAT_00e65cb8 + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar5 + 0x58) + (uint)*(byte *)(_DAT_00e65cb8 + 0xac) * 4 + -4
                      ) != _DAT_00e65cb8)) {
            func_0x00bec858(unaff_r11 + -0x20,*(undefined4 *)((int)pvVar5 + 0x18));
            uVar6 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x20));
            func_0x00bbf534(uVar6,0);
            func_0x00bf260c(unaff_r11 + -0x20);
            goto LAB_004212d8;
          }
          bVar2 = false;
        }
        bVar3 = UIControl::get_Enable(__this_00,(void *)0x0);
        cVar1 = '\0';
        if (bVar3) {
          cVar1 = *(char *)(unaff_r7 + 0x28);
        }
        if (bVar3 && cVar1 != '\0') {
          if (bVar2) {
            func_0x00bbf674();
          }
          iVar7 = (**(code **)((int)__this_00->klass + 0xf4))
                            (__this_00,in_stack_0000001c,in_stack_00000020,in_stack_00000024);
          if (iVar7 == 1) {
            return;
          }
        }
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
  }
  return;
}



// void UILocalize__OnLocalize (UILocalize_o* __this, Localization_o* loc, const MethodInfo* method);
// RVA 0x4108b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::OnLocalize(UILocalize *__this,Localization *loc,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILocalize__Localize (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x410978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::Localize(UILocalize *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  
  *(UILocalize **)((int)__this * 2) = __this;
  func_0x00bbf674(0,method,*(undefined1 *)(in_r2 + 9),0xe79f0000,0xe79f0000);
  (**(code **)(*unaff_r6 + 0x1a4))();
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(unaff_r5 + 8) = unaff_r4;
  return;
}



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



// void UILocalize__Start (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x410f04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::Start(UILocalize *__this,void *method)

{
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



