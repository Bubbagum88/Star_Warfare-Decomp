// UITab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITab__Destory (UITab_o* __this, const MethodInfo* method);
// RVA 0xfaf78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::Destory(UITab *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 == (void *)0x0) goto LAB_000fefe6;
  if (*(int *)((int)pvVar5 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    method = extraout_r1;
  }
  if (*(int *)((int)pvVar5 + 0x10) != 0) {
    pvVar5 = __this->m_SpriteSet;
    if (pvVar5 == (void *)0x0) goto LAB_000fefe6;
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1_00;
    }
    if (*(UISpriteSet **)((int)pvVar5 + 0x10) == (UISpriteSet *)0x0) goto LAB_000fefe6;
    UISpriteSet::Destory(*(UISpriteSet **)((int)pvVar5 + 0x10),method);
  }
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x14) == 0) {
      return;
    }
    pvVar5 = __this->m_SpriteSet;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)((int)pvVar5 + 0x14);
      if (iVar4 != 0) {
        if (cRam0141cec8 == '\0') {
          uVar2 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
          cRam0141cec8 = '\x01';
        }
        puVar1 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar4 + 8) != 0) {
          iVar6 = 0;
          do {
            func_0x00e97d5c(&uStack_28,0x17);
            iVar3 = (*(code *)*puStack_24)(uStack_28);
            if (iVar3 <= iVar6) {
              return;
            }
            if (*(int *)(iVar4 + 8) == 0) break;
            func_0x00e97d5c(&uStack_28,0x15);
            iVar3 = (*(code *)*puStack_24)(uStack_28,iVar6);
            if (iVar3 != 0) {
              if (*(int *)(iVar4 + 8) == 0) break;
              func_0x00e97d5c(&uStack_28,0x15);
              uVar2 = (*(code *)*puStack_24)(uStack_28,iVar6);
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar3 == 0) break;
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              *(undefined4 *)(iVar3 + 0x30) = 0;
              *(undefined1 *)(iVar3 + 0x6c) = 1;
            }
            iVar6 = iVar6 + 1;
          } while (*(int *)(iVar4 + 8) != 0);
          func_0x00e899f0();
        }
        return;
      }
    }
  }
LAB_000fefe6:
  uVar8 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  uVar7 = *(undefined8 *)(iVar4 + 0x18);
  *(undefined8 *)uVar8 = *(undefined8 *)(iVar4 + 0x10);
  ((undefined8 *)uVar8)[1] = uVar7;
  return;
}
