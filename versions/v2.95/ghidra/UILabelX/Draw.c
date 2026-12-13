// UILabelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabelX__Draw (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfcbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::Draw(UILabelX *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_r2;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *pvVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce60 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce60 = '\x01';
    in_r2 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  pvVar7 = __this->m_SpriteSet;
  if (pvVar7 != (void *)0x0) {
    uVar10 = 0;
    while( true ) {
      uVar4 = *(uint *)((int)pvVar7 + 0xc);
      if ((int)uVar4 <= (int)uVar10) {
        return;
      }
      if (pvVar7 == (void *)0x0) break;
      iVar11 = 0;
      while( true ) {
        if (uVar4 <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          in_r2 = extraout_r2_00;
        }
        iVar5 = *(int *)((int)pvVar7 + uVar10 * 4 + 0x10);
        if (iVar5 != 0) {
          in_r2 = *(int *)(iVar5 + 8);
        }
        if (iVar5 == 0 || in_r2 == 0) goto LAB_00100cf4;
        func_0x00e97d5c(&uStack_28,0x17);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 <= iVar11) break;
        pvVar7 = __this->m_SpriteSet;
        if (pvVar7 == (void *)0x0) goto LAB_00100cf4;
        pvVar9 = __this->m_Parent;
        iVar5 = extraout_r2_01;
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_02;
        }
        iVar6 = *(int *)((int)pvVar7 + uVar10 * 4 + 0x10);
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar5 == 0) goto LAB_00100cf4;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar3 = (*(code *)*puStack_24)(uStack_28,iVar11);
        if (pvVar9 == (void *)0x0) goto LAB_00100cf4;
        uVar8 = *(undefined4 *)puVar1;
        uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
        func_0x00e97d9c(&uStack_28,0,uVar8,pvVar9);
        (*(code *)*puStack_24)(uStack_28,uVar3);
        pvVar7 = __this->m_SpriteSet;
        if (pvVar7 == (void *)0x0) goto LAB_00100cf4;
        uVar4 = *(uint *)((int)pvVar7 + 0xc);
        iVar11 = iVar11 + 1;
        in_r2 = extraout_r2_03;
      }
      pvVar7 = __this->m_SpriteSet;
      uVar10 = uVar10 + 1;
      in_r2 = extraout_r2_01;
      if (pvVar7 == (void *)0x0) break;
    }
LAB_00100cf4:
    func_0x00e899f0();
  }
  return;
}
