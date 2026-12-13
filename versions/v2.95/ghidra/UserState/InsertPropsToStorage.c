// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__InsertPropsToStorage (UserState_o* __this, int32_t propID, int32_t num, const MethodInfo* method);
// RVA 0x1834a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InsertPropsToStorage(UserState *__this,int propID,int num,void *method)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  void *extraout_r1;
  int *piVar4;
  void *extraout_r1_00;
  void *method_00;
  bool bVar5;
  
  piVar1 = (int *)GetIndexFromStorage(__this,propID,(void *)num);
  method_00 = extraout_r1;
  if (piVar1 == (int *)0xffffffff) goto LAB_001874dc;
  piVar4 = (int *)__this->storageInfo;
  cVar3 = '\0';
  if (piVar4 != (int *)0x0) {
    piVar1 = (int *)((*(int *)(piVar4[2] + 8) * (int)piVar1 + 1) * *(int *)(*piVar4 + 0x80) +
                    (int)piVar4);
    cVar3 = (char)piVar1[4] + (char)num;
  }
  if (piVar4 != (int *)0x0) {
    *(char *)(piVar1 + 4) = cVar3;
    return;
  }
  do {
    func_0x00e899f0();
    method_00 = extraout_r1_00;
LAB_001874dc:
    iVar2 = GetIndexAvailableFormStorage(__this,method_00);
    piVar1 = (int *)__this->storageInfo;
    bVar5 = piVar1 == (int *)0x0;
    if (!bVar5) {
      piVar1 = (int *)(iVar2 * *(int *)(*piVar1 + 0x80) * *(int *)(piVar1[2] + 8) + (int)piVar1);
    }
    if (!bVar5) {
      *(char *)(piVar1 + 4) = (char)propID;
      piVar1 = (int *)__this->storageInfo;
    }
  } while (bVar5 || piVar1 == (int *)0x0);
  *(char *)((int)piVar1 + (*(int *)(piVar1[2] + 8) * iVar2 + 1) * *(int *)(*piVar1 + 0x80) + 0x10) =
       (char)num;
  return;
}
