// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITab__Draw (UITab_o* __this, const MethodInfo* method);
// RVA 0x51ffb8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::Draw(UITab *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort uVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_28;
  
  if (__this->m_State == 1) {
    uVar4 = 1;
  }
  else {
    if (__this->m_State != 0) {
      return;
    }
    uVar4 = 0;
  }
  if (cRam00e73191 == '\0') {
    func_0x00b9583c(0x2ee3);
    cRam00e73191 = '\x01';
  }
  iVar10 = 0;
  do {
    pvVar6 = __this->m_SpriteSet;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar4) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar7 = *(int *)((int)pvVar6 + uVar4 * 4 + 0x10);
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    piVar8 = *(int **)(iVar7 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = (**(code **)(*piVar8 + 0x16c))(piVar8,*(undefined4 *)(*piVar8 + 0x170));
    if (iVar7 <= iVar10) {
      return;
    }
    pvVar6 = __this->m_SpriteSet;
    piVar8 = __this->m_Parent;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar4) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar7 = *(int *)((int)pvVar6 + uVar4 * 4 + 0x10);
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    piVar9 = *(int **)(iVar7 + 8);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar9 = (int *)(**(code **)(*piVar9 + 0x15c))(piVar9,iVar10,*(undefined4 *)(*piVar9 + 0x160));
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = _DAT_00e64fec;
    if (piVar9 == (int *)0x0) {
LAB_005301a4:
      piVar9 = (int *)0x0;
    }
    else {
      iVar2 = *piVar9;
      if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)(iVar2 + 0x18));
        uVar1 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar1,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_005301a4;
      }
    }
    iVar2 = *piVar8;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar5 * 8) == iVar7) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
          goto LAB_00530044;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar8,iVar7,0);
LAB_00530044:
    (*(code *)*puVar3)(piVar8,piVar9,puVar3[1]);
    iVar10 = iVar10 + 1;
  } while( true );
}
