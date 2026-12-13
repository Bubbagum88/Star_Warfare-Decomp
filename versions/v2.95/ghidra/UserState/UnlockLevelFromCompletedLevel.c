// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__UnlockLevelFromCompletedLevel (UserState_o* __this, int16_t completedLevel, const MethodInfo* method);
// RVA 0x183cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnlockLevelFromCompletedLevel(UserState *__this,short completedLevel,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_Array *pSVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  if (cRam0141d9cc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9cc = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  pSVar3 = (System_Array *)__this->stageState;
  if (pSVar3 != (System_Array *)0x0) {
    iVar8 = 0;
    while( true ) {
      iVar4 = System.Array::GetLength(pSVar3,0,(void *)0x0);
      if (iVar4 <= iVar8) {
        return;
      }
      pSVar3 = (System_Array *)__this->stageState;
      if (pSVar3 == (System_Array *)0x0) break;
      iVar4 = 0;
      while (iVar5 = System.Array::GetLength(pSVar3,1,(void *)0x0), iVar4 < iVar5) {
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        iVar5 = iVar8 * *(int *)(*(int *)(iVar5 + 0x50) + 0x54) + iVar4;
        if (iVar5 <= completedLevel + 1) {
          piVar6 = (int *)__this->stageState;
          if (piVar6 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar6 +
           (iVar8 * *(int *)(piVar6[2] + 8) + iVar4) * *(int *)(*piVar6 + 0x80) + 0x10) = 1;
          piVar6 = (int *)__this->stageState;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar6 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar6 +
           (*(int *)(piVar6[2] + 8) * iVar8 + *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) + -1)
           * *(int *)(*piVar6 + 0x80) + 0x10) = 1;
          if (iVar5 <= completedLevel) {
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            iVar7 = *(int *)(iVar5 + 0x50);
            if (iVar4 == *(int *)(iVar7 + 0x54) + -2) {
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)(*(int *)puVar1 + 0x50);
              }
              iVar5 = ___modsi3(iVar8 + 1,*(undefined4 *)(iVar7 + 0x50));
              piVar6 = (int *)__this->stageState;
              if (piVar6 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar6 + iVar5 * *(int *)(*piVar6 + 0x80) * *(int *)(piVar6[2] + 8) + 0x10) = 1
              ;
              piVar6 = (int *)__this->stageState;
              if (piVar6 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar6 +
               (*(int *)(piVar6[2] + 8) * iVar5 + *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) +
               -1) * *(int *)(*piVar6 + 0x80) + 0x10) = 1;
            }
          }
        }
        pSVar3 = (System_Array *)__this->stageState;
        iVar4 = iVar4 + 1;
        if (pSVar3 == (System_Array *)0x0) goto LAB_00187e88;
      }
      pSVar3 = (System_Array *)__this->stageState;
      iVar8 = iVar8 + 1;
      if (pSVar3 == (System_Array *)0x0) break;
    }
  }
LAB_00187e88:
  func_0x00e899f0();
  return;
}
