// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Configure__CountArray (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe43b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Configure::CountArray(Configure *__this,System_String *section,System_String *key,void *method)

{
  Configure_Value *pCVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  Configure_Value *pCVar6;
  Configure *__this_00;
  System_String *key_00;
  System_String *key_01;
  System_String *key_02;
  System_String *key_03;
  uint uVar7;
  System_String *key_04;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  System_String *pSVar8;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_01;
  System_String *section_00;
  undefined4 unaff_r11;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  Configure *pCStack_80;
  Configure_Value *pCStack_7c;
  System_String *pSStack_78;
  int ****ppppiStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_60;
  Configure *pCStack_5c;
  Configure_Value *pCStack_58;
  System_String *pSStack_54;
  int ***pppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  pCVar1 = GetValue(__this,section,key,method);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 1)) {
    iVar2 = -1;
  }
  else {
    if (pCVar1->val_array == (System_Collections_ArrayList *)0x0) {
      uVar10 = func_0x00e899f0();
      pSVar8 = (System_String *)((ulonglong)uVar10 >> 0x20);
      uStack_14 = 0xe83e7;
      pvVar4 = extraout_r3;
      piStack_18 = (int *)((int)register0x00000054 + -8);
      if (cRam0141ccd4 == '\0') {
        unaff_r11 = 1;
        uVar3 = func_0x00e8e7f8(1);
        cRam0141ccd4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar3;
        pvVar4 = extraout_r3_00;
      }
      pCVar1 = GetValue((Configure *)uVar10,pSVar8,key_00,pvVar4);
      if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 1)) {
        return 0;
      }
      if (pCVar1->val_array != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_38,0x17);
        pvVar4 = (void *)(*(code *)*puStack_34)(uStack_38);
        bVar9 = extraout_r3 == (void *)0x0;
        if ((int)extraout_r3 >= 0) {
          bVar9 = pvVar4 == extraout_r3;
        }
        if (bVar9 || ((int)extraout_r3 < 0 || (int)pvVar4 < (int)extraout_r3)) {
          return 0;
        }
        if (pCVar1->val_array != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&uStack_38,0x15);
          piVar5 = (int *)(*(code *)*puStack_34)(uStack_38,extraout_r3);
          if (piVar5 == (int *)0x0) {
            return 0;
          }
          if (*piVar5 == *(int *)PTR_DAT_0127c380) {
            return (int)piVar5;
          }
          return 0;
        }
      }
      uVar11 = func_0x00e899f0();
      uStack_3c = 0xe84a3;
      ppiStack_40 = &piStack_18;
      pCVar6 = GetValue((Configure *)uVar11,(System_String *)((ulonglong)uVar11 >> 0x20),key_01,
                        method_00);
      if ((pCVar6 == (Configure_Value *)0x0) || (pCVar6->type != 2)) {
        iVar2 = -1;
      }
      else {
        if (pCVar6->val_array2 == (System_Collections_ArrayList *)0x0) {
          uVar11 = func_0x00e899f0();
          section_00 = (System_String *)((ulonglong)uVar11 >> 0x20);
          __this_00 = (Configure *)uVar11;
          uStack_4c = 0xe84db;
          uStack_60 = 0x141ccd4;
          pvVar4 = extraout_r3_01;
          pCStack_58 = pCVar1;
          pppiStack_50 = &ppiStack_40;
          if (cRam0141ccd8 == '\0') {
            pCStack_5c = (Configure *)uVar10;
            pSStack_54 = pSVar8;
            uVar3 = func_0x00e8e7f8(0xd0);
            uVar10 = CONCAT44(pSStack_54,pCStack_5c);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            cRam0141ccd8 = '\x01';
            pvVar4 = extraout_r3_02;
          }
          pSStack_54 = (System_String *)((ulonglong)uVar10 >> 0x20);
          pCStack_5c = (Configure *)uVar10;
          pCVar1 = GetValue(__this_00,section_00,key_02,pvVar4);
          if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
            return -1;
          }
          if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
            func_0x00e97d5c(&iStack_6c,0x17);
            pvVar4 = (void *)(*(code *)*puStack_68)(iStack_6c);
            bVar9 = extraout_r3_01 == (void *)0x0;
            if ((int)extraout_r3_01 >= 0) {
              bVar9 = pvVar4 == extraout_r3_01;
            }
            if (bVar9 || ((int)extraout_r3_01 < 0 || (int)pvVar4 < (int)extraout_r3_01)) {
              return -1;
            }
            if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&iStack_6c,0x15);
              piVar5 = (int *)(*(code *)*puStack_68)(iStack_6c,extraout_r3_01);
              if (piVar5 != (int *)0x0) {
                section_00 = (System_String *)(uint)*(byte *)(*piVar5 + 0xa8);
                pSVar8 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
                if (((pSVar8 <= section_00) &&
                    (*(int *)(*(int *)(*piVar5 + 0x58) + (int)pSVar8 * 4 + -4) ==
                     *(int *)PTR_DAT_0127c98c)) && (piVar5 != (int *)0x0)) {
                  func_0x00e97d5c(&iStack_6c,0x17);
                  iVar2 = (*(code *)*puStack_68)(iStack_6c);
                  return iVar2;
                }
              }
            }
          }
          uVar10 = func_0x00e899f0();
          uStack_70 = 0xe85bd;
          uStack_88 = 0x141ccd8;
          pvVar4 = extraout_r3_03;
          uStack_84 = unaff_r11;
          pCStack_80 = __this_00;
          pCStack_7c = pCVar1;
          pSStack_78 = section_00;
          ppppiStack_74 = &pppiStack_50;
          if (cRam0141ccdc == '\0') {
            uVar3 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            uVar3 = func_0x00e8e7f8(1);
            cRam0141ccdc = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar3;
            pvVar4 = extraout_r3_04;
          }
          pCVar1 = GetValue((Configure *)uVar10,(System_String *)((ulonglong)uVar10 >> 0x20),key_03,
                            pvVar4);
          if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
            return 0;
          }
          if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
            func_0x00e97d5c(&uStack_94,0x17);
            pvVar4 = (void *)(*(code *)*puStack_90)(uStack_94);
            bVar9 = extraout_r3_03 == (void *)0x0;
            if ((int)extraout_r3_03 >= 0) {
              bVar9 = pvVar4 == extraout_r3_03;
            }
            if (bVar9 || ((int)extraout_r3_03 < 0 || (int)pvVar4 < (int)extraout_r3_03)) {
              return 0;
            }
            if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_94,0x15);
              piVar5 = (int *)(*(code *)*puStack_90)(uStack_94,extraout_r3_03);
              if (piVar5 != (int *)0x0) {
                uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
                if (((uVar7 <= *(byte *)(*piVar5 + 0xa8)) &&
                    (*(int *)(*(int *)(*piVar5 + 0x58) + uVar7 * 4 + -4) == *(int *)PTR_DAT_0127c98c
                    )) && (piVar5 != (int *)0x0)) {
                  func_0x00e97d5c(&uStack_94,0x17,piVar5);
                  iVar2 = (*(code *)*puStack_90)(uStack_94);
                  bVar9 = iStack_6c == 0;
                  if (-1 < iStack_6c) {
                    bVar9 = iVar2 == iStack_6c;
                  }
                  if (bVar9 || (-1 >= iStack_6c || iVar2 < iStack_6c)) {
                    return 0;
                  }
                  func_0x00e97d5c(&uStack_94,0x15,piVar5);
                  piVar5 = (int *)(*(code *)*puStack_90)(uStack_94,iStack_6c);
                  if (piVar5 == (int *)0x0) {
                    return 0;
                  }
                  if (*piVar5 == *(int *)PTR_DAT_0127c380) {
                    return (int)piVar5;
                  }
                  return 0;
                }
              }
            }
          }
          uVar10 = func_0x00e899f0();
          pCVar1 = GetValue((Configure *)uVar10,(System_String *)((ulonglong)uVar10 >> 0x20),key_04,
                            method_01);
          if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 0)) {
            return 0;
          }
          pCVar1->val_single = method_01;
          return 1;
        }
        func_0x00e97d5c(&uStack_48,0x17);
        iVar2 = (*(code *)*puStack_44)(uStack_48);
      }
      return iVar2;
    }
    func_0x00e97d5c(&iStack_10,0x17);
    iVar2 = (*(code *)*puStack_c)(iStack_10);
  }
  return iVar2;
}
