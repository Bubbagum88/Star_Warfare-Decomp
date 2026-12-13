// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__InitStorages (UserState_o* __this, System_Byte_array* ownedWeapons, System_Byte_array* ownedProps, const MethodInfo* method);
// RVA 0x183368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitStorages(UserState *__this,void *ownedWeapons,void *ownedProps,void *method)

{
  undefined1 uVar1;
  undefined *puVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  UserState *__this_00;
  int *piVar6;
  char cVar7;
  void *extraout_r1;
  int *piVar8;
  void *extraout_r1_00;
  void *pvVar9;
  void *extraout_r2;
  uint num;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_00;
  void *extraout_r3;
  void *method_01;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_02;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  
  if (cRam0141d9a4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar4;
    cRam0141d9a4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  iVar5 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  uVar1 = *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x75);
  uVar4 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e86138(uVar4,uVar1,2);
  __this->storageInfo = uVar4;
  if (ownedProps != (void *)0x0) {
    pvVar9 = extraout_r2;
    method_01 = extraout_r3;
    for (uVar10 = 0; (int)uVar10 < (int)*(uint *)((int)ownedProps + 0xc); uVar10 = uVar10 + 1) {
      if (*(uint *)((int)ownedProps + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
        method_01 = extraout_r3_00;
      }
      num = (uint)*(byte *)((int)ownedProps + uVar10 + 0x10);
      pvVar9 = (void *)0x0;
      if (num != 0) {
        if (*(uint *)((int)ownedProps + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          num = (uint)*(byte *)((int)ownedProps + uVar10 + 0x10);
          method_01 = extraout_r3_01;
        }
        InsertPropsToStorage(__this,uVar10 + 0x52,num,method_01);
        pvVar9 = extraout_r2_00;
        method_01 = extraout_r3_02;
      }
    }
    if (ownedWeapons != (void *)0x0) {
      for (uVar10 = 0; (int)uVar10 < (int)*(uint *)((int)ownedWeapons + 0xc); uVar10 = uVar10 + 1) {
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar9 = extraout_r2_01;
        }
        bVar3 = *(byte *)((int)ownedWeapons + uVar10 + 0x10);
        if (bVar3 != 0) {
          if (*(uint *)((int)ownedWeapons + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            bVar3 = *(byte *)((int)ownedWeapons + uVar10 + 0x10);
            pvVar9 = extraout_r2_02;
          }
          if ((bVar3 < 0xf) &&
             (iVar5 = GetWeaponBagIndex(__this,uVar10,pvVar9), pvVar9 = extraout_r2_03, iVar5 == -1)
             ) {
            InsertPropsToStorage(__this,uVar10 + 1,1,method_02);
            pvVar9 = extraout_r2_04;
          }
        }
      }
      return;
    }
  }
  uVar12 = func_0x00e899f0();
  __this_00 = (UserState *)uVar12;
  piVar6 = (int *)GetIndexFromStorage(__this_00,(int)((ulonglong)uVar12 >> 0x20),method_00);
  pvVar9 = extraout_r1;
  if (piVar6 == (int *)0xffffffff) goto LAB_001874dc;
  piVar8 = (int *)__this_00->storageInfo;
  cVar7 = '\0';
  if (piVar8 != (int *)0x0) {
    piVar6 = (int *)((*(int *)(piVar8[2] + 8) * (int)piVar6 + 1) * *(int *)(*piVar8 + 0x80) +
                    (int)piVar8);
    cVar7 = (char)piVar6[4] + (char)method_00;
  }
  if (piVar8 != (int *)0x0) {
    *(char *)(piVar6 + 4) = cVar7;
    return;
  }
  do {
    func_0x00e899f0();
    pvVar9 = extraout_r1_00;
LAB_001874dc:
    iVar5 = GetIndexAvailableFormStorage(__this_00,pvVar9);
    piVar6 = (int *)__this_00->storageInfo;
    bVar11 = piVar6 == (int *)0x0;
    if (!bVar11) {
      piVar6 = (int *)(iVar5 * *(int *)(*piVar6 + 0x80) * *(int *)(piVar6[2] + 8) + (int)piVar6);
    }
    if (!bVar11) {
      *(char *)(piVar6 + 4) = (char)((ulonglong)uVar12 >> 0x20);
      piVar6 = (int *)__this_00->storageInfo;
    }
  } while (bVar11 || piVar6 == (int *)0x0);
  *(char *)((int)piVar6 + (*(int *)(piVar6[2] + 8) * iVar5 + 1) * *(int *)(*piVar6 + 0x80) + 0x10) =
       (char)method_00;
  return;
}
