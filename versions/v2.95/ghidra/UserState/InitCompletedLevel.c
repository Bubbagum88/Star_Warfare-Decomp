// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__InitCompletedLevel (UserState_o* __this, const MethodInfo* method);
// RVA 0x183bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitCompletedLevel(UserState *__this,void *method)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  System_Array *pSVar4;
  int iVar5;
  UserState *pUVar6;
  int *piVar7;
  int iVar8;
  UserState *unaff_r4;
  int unaff_r5;
  int iVar9;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar10;
  undefined *unaff_r8;
  undefined *puVar11;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar12;
  undefined4 unaff_lr;
  undefined8 uVar13;
  undefined1 auStack_98 [128];
  
  puVar10 = auStack_98 + 0x90;
  puVar12 = auStack_98 + 0x80;
  iVar9 = 0x141d9bc;
  if (cRam0141d9bc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9bc = '\x01';
  }
  puVar11 = PTR_DAT_0127cb44;
  sVar1 = __this->completedLevelId;
  if (sVar1 == -1) {
    iVar3 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar11;
    }
    __this->completedLevelId =
         (short)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x54) *
         (short)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50) + -1;
    pSVar4 = (System_Array *)__this->stageState;
    iVar3 = unaff_r6;
    if (pSVar4 != (System_Array *)0x0) {
      iVar3 = 0;
      while( true ) {
        iVar5 = System.Array::GetLength(pSVar4,0,(void *)0x0);
        if (iVar5 <= iVar3) {
          sVar1 = __this->completedLevelId;
          goto LAB_00187cd4;
        }
        pSVar4 = (System_Array *)__this->stageState;
        if (pSVar4 == (System_Array *)0x0) break;
        for (iVar9 = 0; iVar5 = System.Array::GetLength(pSVar4,1,(void *)0x0), iVar9 < iVar5;
            iVar9 = iVar9 + 1) {
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar4 = (System_Array *)__this->stageState;
          if (pSVar4 == (System_Array *)0x0) goto LAB_00187cba;
          if (*(char *)((int)&pSVar4[2].klass +
                       (*(int *)((int)pSVar4[1].klass + 8) * iVar3 + iVar9) *
                       *(int *)((int)pSVar4->klass + 0x80)) == '\0') goto LAB_00187cbe;
        }
        pSVar4 = (System_Array *)__this->stageState;
        iVar3 = iVar3 + 1;
        if (pSVar4 == (System_Array *)0x0) goto LAB_00187cba;
      }
      unaff_lr = 0x187cef;
      uVar13 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar13 >> 0x20);
      pUVar6 = (UserState *)uVar13;
      goto UserState_UnlockLevelFromCompletedLevel;
    }
LAB_00187cba:
    func_0x00e899f0();
LAB_00187cbe:
    sVar1 = (short)*(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x54) * (short)iVar3 +
            (short)iVar9 + -2;
    __this->completedLevelId = sVar1;
  }
LAB_00187cd4:
  iVar5 = (int)sVar1;
  pUVar6 = __this;
  __this = unaff_r4;
  iVar9 = unaff_r5;
  iVar3 = unaff_r6;
  puVar10 = unaff_r7;
  puVar11 = unaff_r8;
  puVar12 = (undefined1 *)register0x00000054;
UserState_UnlockLevelFromCompletedLevel:
  *(undefined4 *)(puVar12 + -4) = unaff_lr;
  *(undefined1 **)(puVar12 + -8) = puVar10;
  *(int *)(puVar12 + -0xc) = iVar3;
  *(int *)(puVar12 + -0x10) = iVar9;
  *(UserState **)(puVar12 + -0x14) = __this;
  *(undefined4 *)(puVar12 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar12 + -0x1c) = unaff_r10;
  *(undefined **)(puVar12 + -0x20) = puVar11;
  *(int *)(puVar12 + -0x28) = iVar5;
  if (cRam0141d9cc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9cc = '\x01';
  }
  puVar11 = PTR_DAT_0127cb44;
  pSVar4 = (System_Array *)pUVar6->stageState;
  if (pSVar4 != (System_Array *)0x0) {
    iVar9 = 0;
    *(int *)(puVar12 + -0x24) = *(int *)(puVar12 + -0x28) + 1;
    while( true ) {
      iVar3 = System.Array::GetLength(pSVar4,0,(void *)0x0);
      if (iVar3 <= iVar9) {
        return;
      }
      pSVar4 = (System_Array *)pUVar6->stageState;
      if (pSVar4 == (System_Array *)0x0) break;
      *(int *)(puVar12 + -0x2c) = iVar9 + 1;
      iVar3 = 0;
      while (iVar5 = System.Array::GetLength(pSVar4,1,(void *)0x0), iVar3 < iVar5) {
        iVar5 = *(int *)puVar11;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar11;
        }
        iVar5 = iVar9 * *(int *)(*(int *)(iVar5 + 0x50) + 0x54) + iVar3;
        if (iVar5 <= *(int *)(puVar12 + -0x24)) {
          piVar7 = (int *)pUVar6->stageState;
          if (piVar7 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar7 +
           (iVar9 * *(int *)(piVar7[2] + 8) + iVar3) * *(int *)(*piVar7 + 0x80) + 0x10) = 1;
          piVar7 = (int *)pUVar6->stageState;
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar7 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar7 +
           (*(int *)(piVar7[2] + 8) * iVar9 + *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x54) + -1
           ) * *(int *)(*piVar7 + 0x80) + 0x10) = 1;
          if (iVar5 <= *(int *)(puVar12 + -0x28)) {
            iVar5 = *(int *)puVar11;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar11;
            }
            iVar8 = *(int *)(iVar5 + 0x50);
            if (iVar3 == *(int *)(iVar8 + 0x54) + -2) {
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)(*(int *)puVar11 + 0x50);
              }
              iVar5 = ___modsi3(*(undefined4 *)(puVar12 + -0x2c),*(undefined4 *)(iVar8 + 0x50));
              piVar7 = (int *)pUVar6->stageState;
              if (piVar7 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar7 + iVar5 * *(int *)(*piVar7 + 0x80) * *(int *)(piVar7[2] + 8) + 0x10) = 1
              ;
              piVar7 = (int *)pUVar6->stageState;
              if (piVar7 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar7 +
               (*(int *)(piVar7[2] + 8) * iVar5 + *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x54)
               + -1) * *(int *)(*piVar7 + 0x80) + 0x10) = 1;
            }
          }
        }
        pSVar4 = (System_Array *)pUVar6->stageState;
        iVar3 = iVar3 + 1;
        if (pSVar4 == (System_Array *)0x0) goto LAB_00187e88;
      }
      pSVar4 = (System_Array *)pUVar6->stageState;
      iVar9 = *(int *)(puVar12 + -0x2c);
      if (pSVar4 == (System_Array *)0x0) break;
    }
  }
LAB_00187e88:
  func_0x00e899f0();
  return;
}
