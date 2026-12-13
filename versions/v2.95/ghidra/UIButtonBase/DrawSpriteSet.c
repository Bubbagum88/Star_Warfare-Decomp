// UIButtonBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonBase__DrawSpriteSet (UIButtonBase_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xfa120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::DrawSpriteSet(UIButtonBase *__this,int index,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar6;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce1c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce1c = '\x01';
    method = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  pvVar6 = __this->m_SpriteSet;
  if (pvVar6 != (void *)0x0) {
    iVar9 = 0;
    do {
      if (*(uint *)((int)pvVar6 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r2_00;
      }
      iVar4 = *(int *)((int)pvVar6 + index * 4 + 0x10);
      if (iVar4 != 0) {
        method = *(void **)(iVar4 + 8);
      }
      if (iVar4 == 0 || method == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x17);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar9) {
        return;
      }
      pvVar6 = __this->m_SpriteSet;
      if (pvVar6 == (void *)0x0) break;
      pvVar8 = __this->m_Parent;
      iVar4 = extraout_r2_01;
      if (*(uint *)((int)pvVar6 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar4 = extraout_r2_02;
      }
      iVar5 = *(int *)((int)pvVar6 + index * 4 + 0x10);
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 8);
      }
      if (iVar5 == 0 || iVar4 == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar3 = (*(code *)*puStack_24)(uStack_28,iVar9);
      if (pvVar8 == (void *)0x0) break;
      uVar7 = *(undefined4 *)puVar1;
      uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      func_0x00e97d9c(&uStack_28,0,uVar7,pvVar8);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      pvVar6 = __this->m_SpriteSet;
      iVar9 = iVar9 + 1;
      method = extraout_r2_03;
    } while (pvVar6 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
