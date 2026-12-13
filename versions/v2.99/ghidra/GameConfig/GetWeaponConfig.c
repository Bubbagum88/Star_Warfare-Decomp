// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// WeaponConfig_o* GameConfig__GetWeaponConfig (GameConfig_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x152e1c

/* WARNING: Removing unreachable block (ram,0x0016312c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponConfig * GameConfig::GetWeaponConfig(GameConfig *__this,System_String *name,void *method)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  WeaponConfig *pWVar5;
  void *pvVar6;
  undefined4 uVar7;
  System_Collections_ArrayList *pSVar8;
  System_String *a;
  ushort uVar9;
  int iVar10;
  undefined4 uStack_28;
  
  if (cRam00e62ff8 == '\0') {
    func_0x00b9583c(0x12cc);
    cRam00e62ff8 = '\x01';
  }
  pSVar8 = __this->weaponConfTable;
  if (pSVar8 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  piVar2 = (int *)(**(code **)((int)pSVar8->klass + 0x20c))
                            (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x210));
  do {
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e63654) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xbc);
          goto LAB_00162f14;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,1);
LAB_00162f14:
    iVar3 = (*(code *)*puVar4)(piVar2,puVar4[1]);
    if (iVar3 == 0) {
      iVar3 = 0x59;
      pWVar5 = (WeaponConfig *)0x0;
      goto LAB_00163080;
    }
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e63654) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
          goto LAB_00162f94;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,0);
LAB_00162f94:
    pWVar5 = (WeaponConfig *)(*(code *)*puVar4)(piVar2,puVar4[1]);
    if (pWVar5 == (WeaponConfig *)0x0) {
LAB_00163004:
      pWVar5 = (WeaponConfig *)0x0;
      func_0x00bbf674();
    }
    else {
      pvVar6 = pWVar5->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e6542c + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e6542c + 0xac) * 4 + -4) !=
          _DAT_00e6542c)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_00163004;
      }
    }
    a = pWVar5->name;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,a,name,(void *)0x0);
  } while (!bVar1);
  iVar3 = 0x5b;
LAB_00163080:
  piVar2 = (int *)func_0x00bcd4d4(piVar2,_DAT_00e6365c);
  if (piVar2 != (int *)0x0) {
    iVar10 = *piVar2;
    if (*(ushort *)(iVar10 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e6365c) {
          puVar4 = (undefined4 *)
                   (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
          goto LAB_00163104;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar10 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e6365c,0);
LAB_00163104:
    (*(code *)*puVar4)(piVar2,puVar4[1]);
  }
  if ((iVar3 == 0x59) || (iVar3 != 0x5b)) {
    pWVar5 = (WeaponConfig *)0x0;
  }
  return pWVar5;
}
