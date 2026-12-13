// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__UnlockLevelFromCompletedLevel (UserState_o* __this, int16_t completedLevel, const MethodInfo* method);
// RVA 0x2ba348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnlockLevelFromCompletedLevel(UserState *__this,short completedLevel,void *method)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint extraout_r1;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  System_Array *pSVar9;
  uint uVar10;
  
  if (cRam00e7287a == '\0') {
    func_0x00b9583c(0x3038);
    cRam00e7287a = '\x01';
  }
  uVar8 = 0;
  while( true ) {
    pSVar9 = (System_Array *)__this->stageState;
    if (pSVar9 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Array::GetLength(pSVar9,0,(void *)0x0);
    if (iVar1 <= (int)uVar8) break;
    uVar10 = 0;
    while( true ) {
      pSVar9 = (System_Array *)__this->stageState;
      if (pSVar9 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = System.Array::GetLength(pSVar9,1,(void *)0x0);
      if (iVar1 <= (int)uVar10) break;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar1 = uVar8 * *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54) + uVar10;
      if (iVar1 <= completedLevel + 1) {
        iVar4 = __this->stageState;
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        puVar2 = *(uint **)(iVar4 + 8);
        if (*puVar2 <= uVar8) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
          puVar2 = *(uint **)(iVar4 + 8);
        }
        uVar6 = puVar2[2];
        if (uVar6 <= uVar10) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        *(undefined1 *)(uVar8 * uVar6 + iVar4 + uVar10 + 0x10) = 1;
        iVar4 = __this->stageState;
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        puVar2 = *(uint **)(iVar4 + 8);
        uVar6 = iVar5 - 1;
        if (*puVar2 <= uVar8) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
          puVar2 = *(uint **)(iVar4 + 8);
        }
        uVar7 = puVar2[2];
        if (uVar7 <= uVar6) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        *(undefined1 *)(iVar4 + uVar7 * uVar8 + uVar6 + 0x10) = 1;
        if (iVar1 <= completedLevel) {
          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar1 = *(int *)(_DAT_00e6504c + 0x50);
          if (uVar10 == *(int *)(iVar1 + 0x54) - 2U) {
            if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
              func_0x00ba83b8();
              iVar1 = *(int *)(_DAT_00e6504c + 0x50);
            }
            func_0x00112ae4(uVar8 + 1,*(undefined4 *)(iVar1 + 0x50));
            iVar1 = __this->stageState;
            if (iVar1 == 0) {
              func_0x00bbf674();
            }
            puVar2 = *(uint **)(iVar1 + 8);
            if (*puVar2 <= extraout_r1) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
              puVar2 = *(uint **)(iVar1 + 8);
            }
            uVar6 = puVar2[2];
            if (uVar6 == 0) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            *(undefined1 *)(uVar6 * extraout_r1 + iVar1 + 0x10) = 1;
            iVar1 = __this->stageState;
            iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
            if (iVar1 == 0) {
              func_0x00bbf674();
            }
            puVar2 = *(uint **)(iVar1 + 8);
            uVar6 = iVar4 - 1;
            if (*puVar2 <= extraout_r1) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
              puVar2 = *(uint **)(iVar1 + 8);
            }
            uVar7 = puVar2[2];
            if (uVar7 <= uVar6) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            *(undefined1 *)(iVar1 + uVar7 * extraout_r1 + uVar6 + 0x10) = 1;
          }
        }
      }
      uVar10 = uVar10 + 1;
    }
    uVar8 = uVar8 + 1;
  }
  return;
}
