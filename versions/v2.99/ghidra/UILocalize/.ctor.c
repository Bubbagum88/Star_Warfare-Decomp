// UILocalize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
