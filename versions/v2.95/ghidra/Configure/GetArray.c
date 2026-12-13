// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Configure__GetArray (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, const MethodInfo* method);
// RVA 0xe43e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetArray(Configure *__this,System_String *section,System_String *key,int i,void *method)

{
  undefined4 uVar1;
  Configure_Value *pCVar2;
  int iVar3;
  System_String *pSVar4;
  Configure_Value *pCVar5;
  Configure *__this_00;
  void *pvVar6;
  int *piVar7;
  System_String *key_00;
  System_String *key_01;
  System_String *key_02;
  uint uVar8;
  System_String *key_03;
  void *extraout_r3;
  void *method_00;
  void *extraout_r3_00;
  void *extraout_r3_01;
  System_String *pSVar9;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *method_01;
  undefined4 unaff_r11;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  Configure *pCStack_70;
  Configure_Value *pCStack_6c;
  System_String *pSStack_68;
  int ***pppiStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  undefined4 uStack_50;
  Configure *pCStack_4c;
  Configure_Value *pCStack_48;
  System_String *pSStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  pvVar6 = (void *)i;
  if (cRam0141ccd4 == '\0') {
    unaff_r11 = 1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141ccd4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    pvVar6 = extraout_r3;
  }
  pCVar2 = GetValue(__this,section,key,pvVar6);
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 1)) {
    return (System_String *)0x0;
  }
  if (pCVar2->val_array != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_28,0x17);
    iVar3 = (*(code *)*puStack_24)(iStack_28);
    bVar10 = i == 0;
    if (i >= 0) {
      bVar10 = iVar3 == i;
    }
    if (bVar10 || (i < 0 || iVar3 < i)) {
      return (System_String *)0x0;
    }
    if (pCVar2->val_array != (System_Collections_ArrayList *)0x0) {
      func_0x00e97d5c(&iStack_28,0x15);
      pSVar4 = (System_String *)(*(code *)*puStack_24)(iStack_28,i);
      if (pSVar4 == (System_String *)0x0) {
        return (System_String *)0x0;
      }
      if (pSVar4->klass == *(void **)PTR_DAT_0127c380) {
        return pSVar4;
      }
      return (System_String *)0x0;
    }
  }
  uVar11 = func_0x00e899f0();
  uStack_2c = 0xe84a3;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  pCVar5 = GetValue((Configure *)uVar11,(System_String *)((ulonglong)uVar11 >> 0x20),key_00,
                    method_00);
  if ((pCVar5 == (Configure_Value *)0x0) || (pCVar5->type != 2)) {
    pSVar4 = (System_String *)0xffffffff;
  }
  else {
    if (pCVar5->val_array2 == (System_Collections_ArrayList *)0x0) {
      uVar11 = func_0x00e899f0();
      pSVar4 = (System_String *)((ulonglong)uVar11 >> 0x20);
      __this_00 = (Configure *)uVar11;
      uStack_3c = 0xe84db;
      uStack_50 = 0x141ccd4;
      pvVar6 = extraout_r3_00;
      iStack_54 = i;
      pCStack_4c = __this;
      pCStack_48 = pCVar2;
      pSStack_44 = section;
      ppiStack_40 = &piStack_30;
      if (cRam0141ccd8 == '\0') {
        uVar1 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141ccd8 = '\x01';
        pvVar6 = extraout_r3_01;
      }
      pCVar2 = GetValue(__this_00,pSVar4,key_01,pvVar6);
      if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 2)) {
        return (System_String *)0xffffffff;
      }
      if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&iStack_5c,0x17);
        pvVar6 = (void *)(*(code *)*puStack_58)(iStack_5c);
        bVar10 = extraout_r3_00 == (void *)0x0;
        if ((int)extraout_r3_00 >= 0) {
          bVar10 = pvVar6 == extraout_r3_00;
        }
        if (bVar10 || ((int)extraout_r3_00 < 0 || (int)pvVar6 < (int)extraout_r3_00)) {
          return (System_String *)0xffffffff;
        }
        if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&iStack_5c,0x15);
          piVar7 = (int *)(*(code *)*puStack_58)(iStack_5c,extraout_r3_00);
          if (piVar7 != (int *)0x0) {
            pSVar4 = (System_String *)(uint)*(byte *)(*piVar7 + 0xa8);
            pSVar9 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
            if (((pSVar9 <= pSVar4) &&
                (*(int *)(*(int *)(*piVar7 + 0x58) + (int)pSVar9 * 4 + -4) ==
                 *(int *)PTR_DAT_0127c98c)) && (piVar7 != (int *)0x0)) {
              func_0x00e97d5c(&iStack_5c,0x17);
              pSVar4 = (System_String *)(*(code *)*puStack_58)(iStack_5c);
              return pSVar4;
            }
          }
        }
      }
      uVar11 = func_0x00e899f0();
      uStack_60 = 0xe85bd;
      uStack_78 = 0x141ccd8;
      pvVar6 = extraout_r3_02;
      uStack_74 = unaff_r11;
      pCStack_70 = __this_00;
      pCStack_6c = pCVar2;
      pSStack_68 = pSVar4;
      pppiStack_64 = &ppiStack_40;
      if (cRam0141ccdc == '\0') {
        uVar1 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        uVar1 = func_0x00e8e7f8(1);
        cRam0141ccdc = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar1;
        pvVar6 = extraout_r3_03;
      }
      pCVar2 = GetValue((Configure *)uVar11,(System_String *)((ulonglong)uVar11 >> 0x20),key_02,
                        pvVar6);
      if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 2)) {
        return (System_String *)0x0;
      }
      if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_84,0x17);
        pvVar6 = (void *)(*(code *)*puStack_80)(uStack_84);
        bVar10 = extraout_r3_02 == (void *)0x0;
        if ((int)extraout_r3_02 >= 0) {
          bVar10 = pvVar6 == extraout_r3_02;
        }
        if (bVar10 || ((int)extraout_r3_02 < 0 || (int)pvVar6 < (int)extraout_r3_02)) {
          return (System_String *)0x0;
        }
        if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&uStack_84,0x15);
          piVar7 = (int *)(*(code *)*puStack_80)(uStack_84,extraout_r3_02);
          if (piVar7 != (int *)0x0) {
            uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
            if (((uVar8 <= *(byte *)(*piVar7 + 0xa8)) &&
                (*(int *)(*(int *)(*piVar7 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127c98c))
               && (piVar7 != (int *)0x0)) {
              func_0x00e97d5c(&uStack_84,0x17,piVar7);
              iVar3 = (*(code *)*puStack_80)(uStack_84);
              bVar10 = iStack_5c == 0;
              if (-1 < iStack_5c) {
                bVar10 = iVar3 == iStack_5c;
              }
              if (bVar10 || (-1 >= iStack_5c || iVar3 < iStack_5c)) {
                return (System_String *)0x0;
              }
              func_0x00e97d5c(&uStack_84,0x15,piVar7);
              pSVar4 = (System_String *)(*(code *)*puStack_80)(uStack_84,iStack_5c);
              if (pSVar4 == (System_String *)0x0) {
                return (System_String *)0x0;
              }
              if (pSVar4->klass == *(void **)PTR_DAT_0127c380) {
                return pSVar4;
              }
              return (System_String *)0x0;
            }
          }
        }
      }
      uVar11 = func_0x00e899f0();
      pCVar2 = GetValue((Configure *)uVar11,(System_String *)((ulonglong)uVar11 >> 0x20),key_03,
                        method_01);
      if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 0)) {
        return (System_String *)0x0;
      }
      pCVar2->val_single = method_01;
      return (System_String *)0x1;
    }
    func_0x00e97d5c(&uStack_38,0x17);
    pSVar4 = (System_String *)(*(code *)*puStack_34)(uStack_38);
  }
  return pSVar4;
}
