// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Weapon_o* UserState__GetWeaponInBag (UserState_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x18430c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * UserState::GetWeaponInBag(UserState *__this,int bagIndex,void *method)

{
  undefined *puVar1;
  int iVar2;
  Weapon *pWVar3;
  int iVar4;
  UserState *__this_00;
  void *pvVar5;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  Weapon *bagIndex_00;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  iVar2 = GetPropertyID(__this,bagIndex,method);
  pWVar3 = (Weapon *)0x0;
  if ((iVar2 != -1) && (iVar2 < 0x50)) {
    if (__this->weaponList == (void *)0x0) {
      iVar2 = func_0x00e899f0();
      if (cRam0141d9c8 == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127cb44;
      }
      else {
        iVar4 = func_0x00e8e7f8(0xd6);
        *(int *)PTR_DAT_0127cb44 = iVar4;
        cRam0141d9c8 = '\x01';
      }
      piVar6 = *(int **)(iVar2 + 0x4c);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar1 = PTR_DAT_0127cb44;
      if (piVar6 != (int *)0x0) {
        pWVar3 = (Weapon *)
                 (uint)*(byte *)((int)piVar6 +
                                (*(int *)(*(int *)(*(int *)PTR_DAT_0127cb44 + 0x50) + 0x54) +
                                 *(int *)(piVar6[2] + 8) * 4 + -2) * *(int *)(*piVar6 + 0x80) + 0x10
                                );
        if (pWVar3 != (Weapon *)0x1) {
          return pWVar3;
        }
        piVar6 = *(int **)(iVar2 + 0x4c);
        if (piVar6 != (int *)0x0) {
          *(undefined1 *)
           ((int)piVar6 + *(int *)(piVar6[2] + 8) * *(int *)(*piVar6 + 0x80) * 5 + 0x10) = 1;
          iVar4 = *(int *)puVar1;
          piVar6 = *(int **)(iVar2 + 0x4c);
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar6 != (int *)0x0) {
            pWVar3 = (Weapon *)
                     ((*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) +
                       *(int *)(piVar6[2] + 8) * 5 + -1) * *(int *)(*piVar6 + 0x80) + (int)piVar6);
            *(undefined1 *)&pWVar3->hitParticles = 1;
            return pWVar3;
          }
        }
      }
      uVar7 = func_0x00e899f0();
      pWVar3 = (Weapon *)((ulonglong)uVar7 >> 0x20);
      __this_00 = (UserState *)uVar7;
      pvVar5 = __this_00->bagPosition;
      if (pvVar5 != (void *)0x0) {
        bagIndex_00 = (Weapon *)0x0;
        method_00 = extraout_r2;
        do {
          if (*(int *)((int)pvVar5 + 0xc) <= (int)bagIndex_00) {
            return (Weapon *)0xffffffff;
          }
          iVar2 = GetPropertyID(__this_00,(int)bagIndex_00,method_00);
          method_00 = extraout_r2_00;
          if ((iVar2 != -1) && (iVar2 < 0x50)) {
            if (pWVar3 == (Weapon *)0x0) break;
            iVar4 = Weapon::GetGunID(pWVar3,(void *)0x0);
            method_00 = extraout_r2_01;
            if (iVar2 == iVar4) {
              return bagIndex_00;
            }
          }
          pvVar5 = __this_00->bagPosition;
          bagIndex_00 = (Weapon *)((int)&bagIndex_00->klass + 1);
        } while (pvVar5 != (void *)0x0);
      }
      func_0x00e899f0();
      return (Weapon *)0xffffffff;
    }
    func_0x00e97d5c(&uStack_18,0x1f);
    pWVar3 = (Weapon *)(*(code *)*puStack_14)(uStack_18,iVar2);
  }
  return pWVar3;
}
