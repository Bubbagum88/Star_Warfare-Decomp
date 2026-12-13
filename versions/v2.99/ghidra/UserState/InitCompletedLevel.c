// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitCompletedLevel (UserState_o* __this, const MethodInfo* method);
// RVA 0x2ba15c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitCompletedLevel(UserState *__this,void *method)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint extraout_r1;
  int iVar6;
  int iVar7;
  System_Array *pSVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  if (cRam00e72874 == '\0') {
    func_0x00b9583c(0x3022);
    cRam00e72874 = '\x01';
  }
  sVar1 = __this->completedLevelId;
  if (sVar1 == -1) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar11 = 0;
    __this->completedLevelId =
         (short)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54) *
         (short)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50) + -1;
    while( true ) {
      pSVar8 = (System_Array *)__this->stageState;
      if (pSVar8 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      uVar12 = 0;
      iVar2 = System.Array::GetLength(pSVar8,0,(void *)0x0);
      if (iVar2 <= (int)uVar11) break;
      while( true ) {
        pSVar8 = (System_Array *)__this->stageState;
        if (pSVar8 == (System_Array *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = System.Array::GetLength(pSVar8,1,(void *)0x0);
        if (iVar2 <= (int)uVar12) break;
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar2 = __this->stageState;
        uVar5 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
        if (iVar2 == 0) {
          func_0x00bbf674();
        }
        puVar4 = *(uint **)(iVar2 + 8);
        if (*puVar4 <= uVar11) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
          puVar4 = *(uint **)(iVar2 + 8);
        }
        uVar9 = puVar4[2];
        if (uVar9 <= uVar12) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        if (*(char *)(uVar11 * uVar9 + iVar2 + uVar12 + 0x10) == '\0') {
          sVar1 = (short)uVar11 * (short)uVar5 + (short)uVar12 + -2;
          __this->completedLevelId = sVar1;
          goto LAB_002ca310;
        }
        uVar12 = uVar12 + 1;
      }
      uVar11 = uVar11 + 1;
    }
    sVar1 = __this->completedLevelId;
  }
LAB_002ca310:
  if (cRam00e7287a == '\0') {
    func_0x00b9583c(0x3038);
    cRam00e7287a = '\x01';
  }
  uVar11 = 0;
  while( true ) {
    pSVar8 = (System_Array *)__this->stageState;
    if (pSVar8 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Array::GetLength(pSVar8,0,(void *)0x0);
    if (iVar2 <= (int)uVar11) break;
    uVar12 = 0;
    while( true ) {
      pSVar8 = (System_Array *)__this->stageState;
      if (pSVar8 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = System.Array::GetLength(pSVar8,1,(void *)0x0);
      if (iVar2 <= (int)uVar12) break;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar2 = uVar11 * *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54) + uVar12;
      if (iVar2 <= sVar1 + 1) {
        iVar6 = __this->stageState;
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        puVar4 = *(uint **)(iVar6 + 8);
        if (*puVar4 <= uVar11) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
          puVar4 = *(uint **)(iVar6 + 8);
        }
        uVar9 = puVar4[2];
        if (uVar9 <= uVar12) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(undefined1 *)(uVar11 * uVar9 + iVar6 + uVar12 + 0x10) = 1;
        iVar6 = __this->stageState;
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar7 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        puVar4 = *(uint **)(iVar6 + 8);
        uVar9 = iVar7 - 1;
        if (*puVar4 <= uVar11) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
          puVar4 = *(uint **)(iVar6 + 8);
        }
        uVar10 = puVar4[2];
        if (uVar10 <= uVar9) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(undefined1 *)(iVar6 + uVar10 * uVar11 + uVar9 + 0x10) = 1;
        if (iVar2 <= sVar1) {
          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar2 = *(int *)(_DAT_00e6504c + 0x50);
          if (uVar12 == *(int *)(iVar2 + 0x54) - 2U) {
            if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
              func_0x00ba83b8();
              iVar2 = *(int *)(_DAT_00e6504c + 0x50);
            }
            func_0x00112ae4(uVar11 + 1,*(undefined4 *)(iVar2 + 0x50));
            iVar2 = __this->stageState;
            if (iVar2 == 0) {
              func_0x00bbf674();
            }
            puVar4 = *(uint **)(iVar2 + 8);
            if (*puVar4 <= extraout_r1) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
              puVar4 = *(uint **)(iVar2 + 8);
            }
            uVar9 = puVar4[2];
            if (uVar9 == 0) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            *(undefined1 *)(uVar9 * extraout_r1 + iVar2 + 0x10) = 1;
            iVar2 = __this->stageState;
            iVar6 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
            if (iVar2 == 0) {
              func_0x00bbf674();
            }
            puVar4 = *(uint **)(iVar2 + 8);
            uVar9 = iVar6 - 1;
            if (*puVar4 <= extraout_r1) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
              puVar4 = *(uint **)(iVar2 + 8);
            }
            uVar10 = puVar4[2];
            if (uVar10 <= uVar9) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            *(undefined1 *)(iVar2 + uVar10 * extraout_r1 + uVar9 + 0x10) = 1;
          }
        }
      }
      uVar12 = uVar12 + 1;
    }
    uVar11 = uVar11 + 1;
  }
  return;
}
