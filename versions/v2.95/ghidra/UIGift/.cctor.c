// UIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIGift___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x279954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  UIControl *__this_00;
  int iVar2;
  uint uVar3;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  undefined4 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141ee64 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x3a4);
    *(undefined4 *)PTR_DAT_0127ef84 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    cRam0141ee64 = '\x01';
  }
  puVar5 = PTR_DAT_0127ef84;
  **(undefined2 **)(*(int *)PTR_DAT_0127ef84 + 0x50) = 0x901;
  func_0x00e87108(uVar4);
  iVar2 = func_0x00e860a0(uVar4,2);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0xc);
    if (uVar3 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    *(undefined1 *)(iVar2 + 0x10) = 4;
    if (uVar3 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar2 + 0x11) = 5;
    puVar1 = PTR_DAT_0127ca38;
    *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 4) = iVar2;
    uVar4 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar4);
    iVar2 = func_0x00e860a0(uVar4,2);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar2 + 0xc);
      if (uVar3 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar3 = *(uint *)(iVar2 + 0xc);
      }
      *(undefined1 *)(iVar2 + 0x10) = 2;
      if (uVar3 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar2 + 0x11) = 3;
      *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 8) = iVar2;
      uVar4 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar4);
      iVar2 = func_0x00e860a0(uVar4,2);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar2 + 0x11) = 1;
        *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0xc) = iVar2;
        uVar4 = *(undefined4 *)puVar1;
        func_0x00e87108(uVar4);
        iVar2 = func_0x00e860a0(uVar4,2);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(iVar2 + 0xc);
          if (uVar3 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = *(uint *)(iVar2 + 0xc);
          }
          *(undefined1 *)(iVar2 + 0x10) = 0x11;
          if (uVar3 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar2 + 0x11) = 0x12;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x10) = iVar2;
          uVar4 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar4);
          iVar2 = func_0x00e860a0(uVar4,2);
          if (iVar2 != 0) {
            uVar3 = *(uint *)(iVar2 + 0xc);
            if (uVar3 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = *(uint *)(iVar2 + 0xc);
            }
            *(undefined1 *)(iVar2 + 0x10) = 0xf;
            if (uVar3 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar2 + 0x11) = 0x10;
            *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14) = iVar2;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iStack_18 = 0x27daf5;
  ppiStack_2c = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar2 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  uVar6 = func_0x00e899f0(iVar2,0);
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar6 >> 0x20);
  uStack_28 = 0x8927f;
  uStack_34 = 0;
  puStack_30 = puVar5;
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
