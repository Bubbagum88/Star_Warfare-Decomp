// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UnitUI__Free (UnitUI_o* __this, const MethodInfo* method);
// RVA 0x2b1a58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::Free(UnitUI *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  Anim *__this_00;
  Frame *__this_01;
  void *pvVar6;
  int *piVar7;
  
  uVar1 = (uint)bRam00e7284c;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2f60);
    uVar1 = 0xbb0db4;
    method = (void *)0x1;
    bRam00e7284c = 1;
  }
  __this_00 = __this->vAnim;
  if (__this_00 == (Anim *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  Anim::Free(__this_00,(void *)0x0);
  __this_01 = __this->vFrame;
  if (__this_01 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  Frame::Free(__this_01,(void *)0x0);
  pvVar6 = __this->vModule;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar7 = *(int **)((int)pvVar6 + 0x10);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *piVar7;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e65d68) {
        puVar4 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xbc);
        goto LAB_002c1b68;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e65d68,1);
LAB_002c1b68:
  (*(code *)*puVar4)(piVar7,puVar4[1]);
  pvVar6 = __this->vModule;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar7 = *(int **)((int)pvVar6 + 0x14);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *piVar7;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e65d68) {
        puVar4 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xbc);
        goto LAB_002c1c14;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e65d68,1);
LAB_002c1c14:
  (*(code *)*puVar4)(piVar7,puVar4[1]);
  pvVar6 = __this->vModule;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar7 = *(int **)((int)pvVar6 + 0x18);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *piVar7;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e65d68) {
        puVar4 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xbc);
        goto LAB_002c1cc0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e65d68,1);
LAB_002c1cc0:
  (*(code *)*puVar4)(piVar7,puVar4[1]);
  pvVar6 = __this->vModule;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar7 = *(int **)((int)pvVar6 + 0x1c);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *piVar7;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e65d68) {
        puVar4 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xbc);
        goto LAB_002c1d6c;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e65d68,1);
LAB_002c1d6c:
  (*(code *)*puVar4)(piVar7,puVar4[1]);
  __this->sDibInfo = (void *)0x0;
  return;
}
