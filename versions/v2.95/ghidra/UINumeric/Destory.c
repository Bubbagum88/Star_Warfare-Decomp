// UINumeric - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumeric__Destory (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x86098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::Destory(UINumeric *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int frame;
  undefined4 extraout_r3;
  int module;
  void *pvVar5;
  int iVar6;
  undefined8 uVar7;
  int in_stack_00000000;
  void *in_stack_ffffffb4;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 in_stack_ffffffd8;
  undefined4 uStack_24;
  
  uVar4 = 0;
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 != (void *)0x0) {
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      func_0x00e89b48(0,0);
      func_0x00e89944();
      uVar4 = extraout_r1;
    }
    if (*(int *)((int)pvVar5 + 0x10) == 0) {
      return;
    }
    pvVar5 = __this->m_SpriteSet;
    if (pvVar5 != (void *)0x0) {
      if (*(int *)((int)pvVar5 + 0xc) == 0) {
        func_0x00e89b48(0,uVar4);
        func_0x00e89944();
      }
      iVar3 = *(int *)((int)pvVar5 + 0x10);
      if (iVar3 != 0) {
        if (cRam0141cec8 == '\0') {
          uVar4 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
          cRam0141cec8 = '\x01';
        }
        puVar1 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar3 + 8) != 0) {
          iVar6 = 0;
          do {
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x17);
            iVar2 = (*(code *)*uStack_24)(in_stack_ffffffd8);
            if (iVar2 <= iVar6) {
              return;
            }
            if (*(int *)(iVar3 + 8) == 0) break;
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
            iVar2 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
            if (iVar2 != 0) {
              if (*(int *)(iVar3 + 8) == 0) break;
              func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
              uVar4 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
              iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if (iVar2 == 0) break;
              iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              *(undefined4 *)(iVar2 + 0x30) = 0;
              *(undefined1 *)(iVar2 + 0x6c) = 1;
            }
            iVar6 = iVar6 + 1;
          } while (*(int *)(iVar3 + 8) != 0);
          func_0x00e899f0();
        }
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  if (cRam0141ce40 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141ce40 = '\x01';
  }
  if (in_stack_00000000 == 3) {
    if (iVar6 == *(int *)(iVar3 + 0x38)) {
      func_0x00e97d5c(&uStack_38,4,iVar3);
      iVar6 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
      if (iVar6 == 1) {
        if (*(int *)(iVar3 + 8) == 0) {
          uVar7 = func_0x00e899f0();
          UIControlVisible::AddSprites
                    ((UIControlVisible *)uVar7,0,(UnitUI *)((ulonglong)uVar7 >> 0x20),frame,module,
                     in_stack_ffffffb4);
          return;
        }
        func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_34)(uStack_38,iVar3,0,0);
        *(undefined4 *)(iVar3 + 0x38) = 0xffffffff;
      }
    }
  }
  else if (in_stack_00000000 == 0) {
    func_0x00e97d5c(&uStack_38,4,iVar3);
    iVar2 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
    if (iVar2 == 1) {
      *(int *)(iVar3 + 0x38) = iVar6;
    }
  }
  return;
}
