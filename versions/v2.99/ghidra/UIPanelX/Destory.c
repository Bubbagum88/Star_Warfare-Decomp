// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanelX__Destory (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x40b4e8

/* WARNING: Removing unreachable block (ram,0x0041b79c) */
/* WARNING: Removing unreachable block (ram,0x0041b7a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Destory(UIPanelX *__this,void *method)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  System_Collections_ArrayList *pSVar7;
  ushort uVar8;
  undefined4 uStack_28;
  
  uVar1 = (uint)bRam00e72de3;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2dc5);
    uVar1 = 0xa578b7;
    method = (void *)0x1;
    bRam00e72de3 = 1;
  }
  pSVar7 = __this->m_Controls;
  if (pSVar7 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  piVar2 = (int *)(**(code **)((int)pSVar7->klass + 0x20c))
                            (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x210));
LAB_0041b654:
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar2;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar8 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xbc);
        goto LAB_0041b6bc;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,1);
LAB_0041b6bc:
  iVar5 = (*(code *)*puVar6)(piVar2,puVar6[1]);
  if (iVar5 != 0) {
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar2;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_0041b5e4;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,0);
LAB_0041b5e4:
    piVar3 = (int *)(*(code *)*puVar6)(piVar2,puVar6[1]);
    if (piVar3 != (int *)0x0) {
      iVar5 = *piVar3;
      if (((uint)*(byte *)(iVar5 + 0xac) < (uint)*(byte *)(_DAT_00e65cb8 + 0xac)) ||
         (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(_DAT_00e65cb8 + 0xac) * 4 + -4) !=
          _DAT_00e65cb8)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)(iVar5 + 0x18));
        uVar4 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_28);
      }
      else {
        (**(code **)(iVar5 + 0xec))(piVar3,*(undefined4 *)(iVar5 + 0xf0));
      }
    }
    goto LAB_0041b654;
  }
  piVar2 = (int *)func_0x00bcd4d4(piVar2,_DAT_00e6365c);
  if (piVar2 != (int *)0x0) {
    iVar5 = *piVar2;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_0041b788;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e6365c,0);
LAB_0041b788:
    (*(code *)*puVar6)(piVar2,puVar6[1]);
  }
  pSVar7 = __this->m_Controls;
  if (pSVar7 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar7->klass + 0x1ac))(pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x1b0));
  return;
}
