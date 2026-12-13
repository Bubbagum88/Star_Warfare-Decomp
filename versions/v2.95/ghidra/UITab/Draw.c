// UITab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITab__Draw (UITab_o* __this, const MethodInfo* method);
// RVA 0xfae3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::Draw(UITab *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_r2;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *pvVar7;
  undefined4 uVar8;
  void *pvVar9;
  int iVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_State == 1) {
    uVar6 = 1;
  }
  else {
    if (__this->m_State != 0) {
      return;
    }
    uVar6 = 0;
  }
  if (cRam0141ce34 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce34 = '\x01';
    in_r2 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  pvVar7 = __this->m_SpriteSet;
  if (pvVar7 != (void *)0x0) {
    iVar10 = 0;
    do {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        in_r2 = extraout_r2_00;
      }
      iVar4 = *(int *)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (iVar4 != 0) {
        in_r2 = *(int *)(iVar4 + 8);
      }
      if (iVar4 == 0 || in_r2 == 0) break;
      func_0x00e97d5c(&uStack_28,0x17);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar10) {
        return;
      }
      pvVar7 = __this->m_SpriteSet;
      if (pvVar7 == (void *)0x0) break;
      pvVar9 = __this->m_Parent;
      iVar4 = extraout_r2_01;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar4 = extraout_r2_02;
      }
      iVar5 = *(int *)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 8);
      }
      if (iVar5 == 0 || iVar4 == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar3 = (*(code *)*puStack_24)(uStack_28,iVar10);
      if (pvVar9 == (void *)0x0) break;
      uVar8 = *(undefined4 *)puVar1;
      uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      func_0x00e97d9c(&uStack_28,0,uVar8,pvVar9);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      pvVar7 = __this->m_SpriteSet;
      iVar10 = iVar10 + 1;
      in_r2 = extraout_r2_03;
    } while (pvVar7 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
