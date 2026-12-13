// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UnitUI__LoadModule (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2b13e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadModule(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  int *piVar1;
  MImage *__this_00;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  MRect *__this_01;
  MText *__this_02;
  MLine *__this_03;
  void *pvVar5;
  ushort uVar6;
  
  if (cRam00e72849 == '\0') {
    func_0x00b9583c(0x2f6b);
    cRam00e72849 = '\x01';
  }
  uVar3 = _DAT_00e65d60;
  if (__this->vModule != (void *)0x0) {
    return;
  }
  func_0x00b89484(_DAT_00e65d60);
  piVar1 = (int *)func_0x00bd28a4(uVar3,4);
  __this->vModule = piVar1;
  __this_00 = (MImage *)func_0x00bcd2dc(_DAT_00e65d64);
  MImage::_ctor(__this_00,(void *)0x0);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((__this_00 != (MImage *)0x0) &&
     (iVar2 = func_0x00bcd4d4(__this_00,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  if (piVar1[3] == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[4] = (int)__this_00;
  pvVar5 = __this->vModule;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar5 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1 = *(int **)((int)pvVar5 + 0x10);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e65d68) {
        puVar4 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
        goto LAB_002c1564;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e65d68,0);
LAB_002c1564:
  (*(code *)*puVar4)(piVar1,br,puVar4[1]);
  piVar1 = __this->vModule;
  __this_01 = (MRect *)func_0x00bcd2dc(_DAT_00e65d6c);
  MRect::_ctor(__this_01,(void *)0x0);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((__this_01 != (MRect *)0x0) &&
     (iVar2 = func_0x00bcd4d4(__this_01,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  if ((uint)piVar1[3] < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[5] = (int)__this_01;
  pvVar5 = __this->vModule;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1 = *(int **)((int)pvVar5 + 0x14);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e65d68) {
        puVar4 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
        goto LAB_002c1688;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e65d68,0);
LAB_002c1688:
  (*(code *)*puVar4)(piVar1,br,puVar4[1]);
  piVar1 = __this->vModule;
  __this_02 = (MText *)func_0x00bcd2dc(_DAT_00e65d70);
  MText::_ctor(__this_02,(void *)0x0);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((__this_02 != (MText *)0x0) &&
     (iVar2 = func_0x00bcd4d4(__this_02,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  if ((uint)piVar1[3] < 3) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[6] = (int)__this_02;
  pvVar5 = __this->vModule;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 3) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1 = *(int **)((int)pvVar5 + 0x18);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e65d68) {
        puVar4 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
        goto LAB_002c17ac;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e65d68,0);
LAB_002c17ac:
  (*(code *)*puVar4)(piVar1,br,puVar4[1]);
  piVar1 = __this->vModule;
  __this_03 = (MLine *)func_0x00bcd2dc(_DAT_00e65d74);
  MLine::_ctor(__this_03,(void *)0x0);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((__this_03 != (MLine *)0x0) &&
     (iVar2 = func_0x00bcd4d4(__this_03,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  if ((uint)piVar1[3] < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[7] = (int)__this_03;
  pvVar5 = __this->vModule;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1 = *(int **)((int)pvVar5 + 0x1c);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e65d68) {
        puVar4 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
        goto LAB_002c18d0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e65d68,0);
LAB_002c18d0:
                    /* WARNING: Could not recover jumptable at 0x002c18e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar1,br,puVar4[1]);
  return;
}
