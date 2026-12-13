// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Configure__CountArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe44a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Configure::CountArray2(Configure *__this,System_String *section,System_String *key,void *method)

{
  Configure_Value *pCVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  System_String *key_00;
  System_String *key_01;
  System_String *key_02;
  void *extraout_r3;
  void *extraout_r3_00;
  uint uVar6;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_00;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_50;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  pCVar1 = GetValue(__this,section,key,method);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
    iVar2 = -1;
  }
  else {
    if (pCVar1->val_array2 == (System_Collections_ArrayList *)0x0) {
      uVar8 = func_0x00e899f0();
      pvVar4 = extraout_r3;
      if (cRam0141ccd8 == '\0') {
        uVar3 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        cRam0141ccd8 = '\x01';
        pvVar4 = extraout_r3_00;
      }
      pCVar1 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_00,pvVar4
                       );
      if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
        return -1;
      }
      if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&iStack_34,0x17);
        pvVar4 = (void *)(*(code *)*puStack_30)(iStack_34);
        bVar7 = extraout_r3 == (void *)0x0;
        if ((int)extraout_r3 >= 0) {
          bVar7 = pvVar4 == extraout_r3;
        }
        if (bVar7 || ((int)extraout_r3 < 0 || (int)pvVar4 < (int)extraout_r3)) {
          return -1;
        }
        if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&iStack_34,0x15);
          piVar5 = (int *)(*(code *)*puStack_30)(iStack_34,extraout_r3);
          if (piVar5 != (int *)0x0) {
            uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
            if (((uVar6 <= *(byte *)(*piVar5 + 0xa8)) &&
                (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c98c))
               && (piVar5 != (int *)0x0)) {
              func_0x00e97d5c(&iStack_34,0x17);
              iVar2 = (*(code *)*puStack_30)(iStack_34);
              return iVar2;
            }
          }
        }
      }
      uVar8 = func_0x00e899f0();
      uStack_50 = 0x141ccd8;
      pvVar4 = extraout_r3_01;
      if (cRam0141ccdc == '\0') {
        uVar3 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        uVar3 = func_0x00e8e7f8(1);
        cRam0141ccdc = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar3;
        pvVar4 = extraout_r3_02;
      }
      pCVar1 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_01,pvVar4
                       );
      if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
        return 0;
      }
      if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_5c,0x17);
        pvVar4 = (void *)(*(code *)*puStack_58)(uStack_5c);
        bVar7 = extraout_r3_01 == (void *)0x0;
        if ((int)extraout_r3_01 >= 0) {
          bVar7 = pvVar4 == extraout_r3_01;
        }
        if (bVar7 || ((int)extraout_r3_01 < 0 || (int)pvVar4 < (int)extraout_r3_01)) {
          return 0;
        }
        if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&uStack_5c,0x15);
          piVar5 = (int *)(*(code *)*puStack_58)(uStack_5c,extraout_r3_01);
          if (piVar5 != (int *)0x0) {
            uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
            if (((uVar6 <= *(byte *)(*piVar5 + 0xa8)) &&
                (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c98c))
               && (piVar5 != (int *)0x0)) {
              func_0x00e97d5c(&uStack_5c,0x17,piVar5);
              iVar2 = (*(code *)*puStack_58)(uStack_5c);
              bVar7 = iStack_34 == 0;
              if (-1 < iStack_34) {
                bVar7 = iVar2 == iStack_34;
              }
              if (bVar7 || (-1 >= iStack_34 || iVar2 < iStack_34)) {
                return 0;
              }
              func_0x00e97d5c(&uStack_5c,0x15,piVar5);
              piVar5 = (int *)(*(code *)*puStack_58)(uStack_5c,iStack_34);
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
      uVar8 = func_0x00e899f0();
      pCVar1 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_02,
                        method_00);
      if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 0)) {
        return 0;
      }
      pCVar1->val_single = method_00;
      return 1;
    }
    func_0x00e97d5c(&uStack_10,0x17);
    iVar2 = (*(code *)*puStack_c)(uStack_10);
  }
  return iVar2;
}
