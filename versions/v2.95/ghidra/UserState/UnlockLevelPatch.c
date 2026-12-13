// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__UnlockLevelPatch (UserState_o* __this, const MethodInfo* method);
// RVA 0x184344

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnlockLevelPatch(UserState *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  UserState *__this_00;
  void *pvVar3;
  int iVar4;
  int iVar5;
  Weapon *__this_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  int *piVar6;
  undefined8 uVar7;
  
  if (cRam0141d9c8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar2;
    cRam0141d9c8 = '\x01';
  }
  piVar6 = (int *)__this->stageState;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar1 = PTR_DAT_0127cb44;
  if (piVar6 != (int *)0x0) {
    if (*(char *)((int)piVar6 +
                 (*(int *)(*(int *)(*(int *)PTR_DAT_0127cb44 + 0x50) + 0x54) +
                  *(int *)(piVar6[2] + 8) * 4 + -2) * *(int *)(*piVar6 + 0x80) + 0x10) != '\x01') {
      return;
    }
    piVar6 = (int *)__this->stageState;
    if (piVar6 != (int *)0x0) {
      *(undefined1 *)((int)piVar6 + *(int *)(piVar6[2] + 8) * *(int *)(*piVar6 + 0x80) * 5 + 0x10) =
           1;
      iVar2 = *(int *)puVar1;
      piVar6 = (int *)__this->stageState;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar6 != (int *)0x0) {
        *(undefined1 *)
         ((int)piVar6 +
         (*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) + *(int *)(piVar6[2] + 8) * 5 + -1) *
         *(int *)(*piVar6 + 0x80) + 0x10) = 1;
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  __this_01 = (Weapon *)((ulonglong)uVar7 >> 0x20);
  __this_00 = (UserState *)uVar7;
  pvVar3 = __this_00->bagPosition;
  if (pvVar3 != (void *)0x0) {
    iVar2 = 0;
    method_00 = extraout_r2;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar2) {
        return;
      }
      iVar4 = GetPropertyID(__this_00,iVar2,method_00);
      method_00 = extraout_r2_00;
      if ((iVar4 != -1) && (iVar4 < 0x50)) {
        if (__this_01 == (Weapon *)0x0) break;
        iVar5 = Weapon::GetGunID(__this_01,(void *)0x0);
        method_00 = extraout_r2_01;
        if (iVar4 == iVar5) {
          return;
        }
      }
      pvVar3 = __this_00->bagPosition;
      iVar2 = iVar2 + 1;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
