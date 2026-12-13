// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Configure_Value_o* Configure__GetValue (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe4290

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Configure_Value *
Configure::GetValue(Configure *__this,System_String *section,System_String *key,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Configure_Section *pCVar4;
  int iVar5;
  Configure_Value *pCVar6;
  Configure_Value *pCVar7;
  void *pvVar8;
  Configure *__this_00;
  int *piVar9;
  System_String *extraout_r2;
  uint uVar10;
  System_String *key_00;
  System_String *key_01;
  System_String *key_02;
  System_String *key_03;
  System_String *key_04;
  System_String *key_05;
  void *method_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_01;
  void *extraout_r3_01;
  void *extraout_r3_02;
  System_String *pSVar11;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_02;
  int iVar12;
  System_String *section_00;
  Configure_Value *unaff_r8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_b8;
  Configure_Section *pCStack_b4;
  Configure *pCStack_b0;
  Configure_Value *pCStack_ac;
  System_String *pSStack_a8;
  int *****pppppiStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_90;
  Configure *pCStack_8c;
  Configure_Value *pCStack_88;
  System_String *pSStack_84;
  int ****ppppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  Configure_Value *pCStack_60;
  undefined *puStack_5c;
  Configure_Section *pCStack_58;
  Configure_Value *pCStack_54;
  System_String *pSStack_50;
  int iStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  System_String *pSStack_2c;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  pSStack_2c = key;
  if (cRam0141cce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x13e);
    unaff_r8 = (Configure_Value *)0x1;
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    cRam0141cce4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    key = extraout_r2;
  }
  pCVar4 = GetSection(__this,section,key);
  puVar1 = PTR_DAT_0127c380;
  if (pCVar4 == (Configure_Section *)0x0) {
    return (Configure_Value *)0x0;
  }
  iVar12 = 0;
  piStack_30 = (int *)PTR_DAT_0127d8e0;
  while (pCVar6 = (Configure_Value *)&pvStack_28,
        pCVar4->values != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c((Configure_Value *)&pvStack_28,0x17);
    iVar5 = (*(code *)*puStack_24)(pvStack_28);
    if (iVar5 <= iVar12) {
      return (Configure_Value *)0x0;
    }
    if (pCVar4->values == (System_Collections_ArrayList *)0x0) break;
    func_0x00e97d5c((Configure_Value *)&pvStack_28,0x15);
    pCVar6 = (Configure_Value *)(*(code *)*puStack_24)(pvStack_28,iVar12);
    unaff_r8 = (Configure_Value *)&pvStack_28;
    if (pCVar6 == (Configure_Value *)0x0) break;
    uVar10 = (uint)*(byte *)(*piStack_30 + 0xa8);
    if (((*(byte *)((int)pCVar6->klass + 0xa8) < uVar10) ||
        (*(int *)(*(int *)((int)pCVar6->klass + 0x58) + uVar10 * 4 + -4) != *piStack_30)) ||
       (pCVar6 == (Configure_Value *)0x0)) break;
    iVar5 = *(int *)puVar1;
    __this = pCVar6->key;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality((void *)0x0,(System_String *)__this,pSStack_2c,(void *)0x0);
    if (bVar2) {
      return pCVar6;
    }
    iVar12 = iVar12 + 1;
  }
  uVar13 = func_0x00e899f0();
  uStack_34 = 0xe83b1;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  pCVar7 = GetValue((Configure *)uVar13,(System_String *)((ulonglong)uVar13 >> 0x20),key_00,
                    method_00);
  if ((pCVar7 == (Configure_Value *)0x0) || (pCVar7->type != 1)) {
    pCVar6 = (Configure_Value *)0xffffffff;
  }
  else {
    if (pCVar7->val_array == (System_Collections_ArrayList *)0x0) {
      uVar13 = func_0x00e899f0();
      pSVar11 = (System_String *)((ulonglong)uVar13 >> 0x20);
      uStack_44 = 0xe83e7;
      puStack_5c = puVar1;
      pvVar8 = extraout_r3;
      pCStack_60 = unaff_r8;
      pCStack_58 = pCVar4;
      pCStack_54 = pCVar6;
      pSStack_50 = (System_String *)__this;
      iStack_4c = iVar12;
      ppiStack_48 = &piStack_38;
      if (cRam0141ccd4 == '\0') {
        pCVar4 = (Configure_Section *)0x1;
        uVar3 = func_0x00e8e7f8(1);
        cRam0141ccd4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar3;
        pvVar8 = extraout_r3_00;
      }
      pCVar6 = GetValue((Configure *)uVar13,pSVar11,key_01,pvVar8);
      if ((pCVar6 == (Configure_Value *)0x0) || (pCVar6->type != 1)) {
        return (Configure_Value *)0x0;
      }
      if (pCVar6->val_array != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_68,0x17);
        pvVar8 = (void *)(*(code *)*puStack_64)(uStack_68);
        bVar2 = extraout_r3 == (void *)0x0;
        if ((int)extraout_r3 >= 0) {
          bVar2 = pvVar8 == extraout_r3;
        }
        if (bVar2 || ((int)extraout_r3 < 0 || (int)pvVar8 < (int)extraout_r3)) {
          return (Configure_Value *)0x0;
        }
        if (pCVar6->val_array != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&uStack_68,0x15);
          pCVar6 = (Configure_Value *)(*(code *)*puStack_64)(uStack_68,extraout_r3);
          if (pCVar6 == (Configure_Value *)0x0) {
            return (Configure_Value *)0x0;
          }
          if (pCVar6->klass == *(void **)PTR_DAT_0127c380) {
            return pCVar6;
          }
          return (Configure_Value *)0x0;
        }
      }
      uVar14 = func_0x00e899f0();
      uStack_6c = 0xe84a3;
      pppiStack_70 = &ppiStack_48;
      pCVar7 = GetValue((Configure *)uVar14,(System_String *)((ulonglong)uVar14 >> 0x20),key_02,
                        method_01);
      if ((pCVar7 == (Configure_Value *)0x0) || (pCVar7->type != 2)) {
        pCVar6 = (Configure_Value *)0xffffffff;
      }
      else {
        if (pCVar7->val_array2 == (System_Collections_ArrayList *)0x0) {
          uVar14 = func_0x00e899f0();
          section_00 = (System_String *)((ulonglong)uVar14 >> 0x20);
          __this_00 = (Configure *)uVar14;
          uStack_7c = 0xe84db;
          uStack_90 = 0x141ccd4;
          pvVar8 = extraout_r3_01;
          pCStack_88 = pCVar6;
          ppppiStack_80 = &pppiStack_70;
          if (cRam0141ccd8 == '\0') {
            pCStack_8c = (Configure *)uVar13;
            pSStack_84 = pSVar11;
            uVar3 = func_0x00e8e7f8(0xd0);
            uVar13 = CONCAT44(pSStack_84,pCStack_8c);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            cRam0141ccd8 = '\x01';
            pvVar8 = extraout_r3_02;
          }
          pSStack_84 = (System_String *)((ulonglong)uVar13 >> 0x20);
          pCStack_8c = (Configure *)uVar13;
          pCVar6 = GetValue(__this_00,section_00,key_03,pvVar8);
          if ((pCVar6 == (Configure_Value *)0x0) || (pCVar6->type != 2)) {
            return (Configure_Value *)0xffffffff;
          }
          if (pCVar6->val_array2 != (System_Collections_ArrayList *)0x0) {
            func_0x00e97d5c(&iStack_9c,0x17);
            pvVar8 = (void *)(*(code *)*puStack_98)(iStack_9c);
            bVar2 = extraout_r3_01 == (void *)0x0;
            if ((int)extraout_r3_01 >= 0) {
              bVar2 = pvVar8 == extraout_r3_01;
            }
            if (bVar2 || ((int)extraout_r3_01 < 0 || (int)pvVar8 < (int)extraout_r3_01)) {
              return (Configure_Value *)0xffffffff;
            }
            if (pCVar6->val_array2 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&iStack_9c,0x15);
              piVar9 = (int *)(*(code *)*puStack_98)(iStack_9c,extraout_r3_01);
              if (piVar9 != (int *)0x0) {
                section_00 = (System_String *)(uint)*(byte *)(*piVar9 + 0xa8);
                pSVar11 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
                if (((pSVar11 <= section_00) &&
                    (*(int *)(*(int *)(*piVar9 + 0x58) + (int)pSVar11 * 4 + -4) ==
                     *(int *)PTR_DAT_0127c98c)) && (piVar9 != (int *)0x0)) {
                  func_0x00e97d5c(&iStack_9c,0x17);
                  pCVar6 = (Configure_Value *)(*(code *)*puStack_98)(iStack_9c);
                  return pCVar6;
                }
              }
            }
          }
          uVar13 = func_0x00e899f0();
          uStack_a0 = 0xe85bd;
          uStack_b8 = 0x141ccd8;
          pvVar8 = extraout_r3_03;
          pCStack_b4 = pCVar4;
          pCStack_b0 = __this_00;
          pCStack_ac = pCVar6;
          pSStack_a8 = section_00;
          pppppiStack_a4 = &ppppiStack_80;
          if (cRam0141ccdc == '\0') {
            uVar3 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            uVar3 = func_0x00e8e7f8(1);
            cRam0141ccdc = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar3;
            pvVar8 = extraout_r3_04;
          }
          pCVar6 = GetValue((Configure *)uVar13,(System_String *)((ulonglong)uVar13 >> 0x20),key_04,
                            pvVar8);
          if ((pCVar6 == (Configure_Value *)0x0) || (pCVar6->type != 2)) {
            return (Configure_Value *)0x0;
          }
          if (pCVar6->val_array2 != (System_Collections_ArrayList *)0x0) {
            func_0x00e97d5c(&uStack_c4,0x17);
            pvVar8 = (void *)(*(code *)*puStack_c0)(uStack_c4);
            bVar2 = extraout_r3_03 == (void *)0x0;
            if ((int)extraout_r3_03 >= 0) {
              bVar2 = pvVar8 == extraout_r3_03;
            }
            if (bVar2 || ((int)extraout_r3_03 < 0 || (int)pvVar8 < (int)extraout_r3_03)) {
              return (Configure_Value *)0x0;
            }
            if (pCVar6->val_array2 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_c4,0x15);
              piVar9 = (int *)(*(code *)*puStack_c0)(uStack_c4,extraout_r3_03);
              if (piVar9 != (int *)0x0) {
                uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
                if (((uVar10 <= *(byte *)(*piVar9 + 0xa8)) &&
                    (*(int *)(*(int *)(*piVar9 + 0x58) + uVar10 * 4 + -4) ==
                     *(int *)PTR_DAT_0127c98c)) && (piVar9 != (int *)0x0)) {
                  func_0x00e97d5c(&uStack_c4,0x17,piVar9);
                  iVar12 = (*(code *)*puStack_c0)(uStack_c4);
                  bVar2 = iStack_9c == 0;
                  if (-1 < iStack_9c) {
                    bVar2 = iVar12 == iStack_9c;
                  }
                  if (bVar2 || (-1 >= iStack_9c || iVar12 < iStack_9c)) {
                    return (Configure_Value *)0x0;
                  }
                  func_0x00e97d5c(&uStack_c4,0x15,piVar9);
                  pCVar6 = (Configure_Value *)(*(code *)*puStack_c0)(uStack_c4,iStack_9c);
                  if (pCVar6 == (Configure_Value *)0x0) {
                    return (Configure_Value *)0x0;
                  }
                  if (pCVar6->klass == *(void **)PTR_DAT_0127c380) {
                    return pCVar6;
                  }
                  return (Configure_Value *)0x0;
                }
              }
            }
          }
          uVar13 = func_0x00e899f0();
          pCVar6 = GetValue((Configure *)uVar13,(System_String *)((ulonglong)uVar13 >> 0x20),key_05,
                            method_02);
          if ((pCVar6 == (Configure_Value *)0x0) || (pCVar6->type != 0)) {
            return (Configure_Value *)0x0;
          }
          pCVar6->val_single = method_02;
          return (Configure_Value *)0x1;
        }
        func_0x00e97d5c(&uStack_78,0x17);
        pCVar6 = (Configure_Value *)(*(code *)*puStack_74)(uStack_78);
      }
      return pCVar6;
    }
    func_0x00e97d5c(&uStack_40,0x17);
    pCVar6 = (Configure_Value *)(*(code *)*puStack_3c)(uStack_40);
  }
  return pCVar6;
}
