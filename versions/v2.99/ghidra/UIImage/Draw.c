// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImage__Draw (UIImage_o* __this, const MethodInfo* method);
// RVA 0x4009f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::Draw(UIImage *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort uVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_28;
  
  if (cRam00e72d48 == '\0') {
    func_0x00b9583c(0x2cec);
    cRam00e72d48 = '\x01';
  }
  iVar9 = 0;
  do {
    pvVar5 = __this->m_SpriteSet;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar6 = *(int *)((int)pvVar5 + 0x10);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    piVar7 = *(int **)(iVar6 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
    if (iVar6 <= iVar9) {
      return;
    }
    pvVar5 = __this->m_SpriteSet;
    piVar7 = __this->m_Parent;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar6 = *(int *)((int)pvVar5 + 0x10);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    piVar8 = *(int **)(iVar6 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0x15c))(piVar8,iVar9,*(undefined4 *)(*piVar8 + 0x160));
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = _DAT_00e64fec;
    if (piVar8 == (int *)0x0) {
LAB_00410ba8:
      piVar8 = (int *)0x0;
    }
    else {
      iVar2 = *piVar8;
      if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)(iVar2 + 0x18));
        uVar1 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar1,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_00410ba8;
      }
    }
    iVar2 = *piVar7;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar4 * 8) == iVar6) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xb4);
          goto LAB_00410a54;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar7,iVar6,0);
LAB_00410a54:
    (*(code *)*puVar3)(piVar7,piVar8,puVar3[1]);
    iVar9 = iVar9 + 1;
  } while( true );
}
