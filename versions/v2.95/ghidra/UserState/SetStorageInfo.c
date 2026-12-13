// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetStorageInfo (UserState_o* __this, System_Byte_array* storage, const MethodInfo* method);
// RVA 0x164620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStorageInfo(UserState *__this,void *storage,void *method)

{
  int iVar1;
  int *piVar2;
  undefined1 extraout_r1;
  undefined1 uVar3;
  int iVar4;
  bool bVar5;
  
  if (storage == (void *)0x0) {
LAB_001686aa:
    func_0x00e899f0();
  }
  else {
    for (iVar4 = 0; iVar1 = System.Array::GetLength(storage,0,(void *)0x0), iVar4 < iVar1;
        iVar4 = iVar4 + 1) {
      piVar2 = (int *)__this->storageInfo;
      bVar5 = piVar2 != (int *)0x0;
      uVar3 = extraout_r1;
      if (bVar5) {
        piVar2 = (int *)(iVar4 * *(int *)(*piVar2 + 0x80) * *(int *)(piVar2[2] + 8) + (int)piVar2);
        uVar3 = *(undefined1 *)
                 ((int)storage +
                 iVar4 * *(int *)(*(int *)((int)storage + 8) + 8) * *(int *)(*(int *)storage + 0x80)
                 + 0x10);
      }
      if (bVar5) {
        *(undefined1 *)(piVar2 + 4) = uVar3;
        piVar2 = (int *)__this->storageInfo;
      }
      if (!bVar5 || piVar2 == (int *)0x0) goto LAB_001686aa;
      *(undefined1 *)
       ((int)piVar2 + (iVar4 * *(int *)(piVar2[2] + 8) + 1) * *(int *)(*piVar2 + 0x80) + 0x10) =
           *(undefined1 *)
            ((int)storage +
            (iVar4 * *(int *)(*(int *)((int)storage + 8) + 8) + 1) *
            *(int *)(*(int *)storage + 0x80) + 0x10);
    }
  }
  return;
}
