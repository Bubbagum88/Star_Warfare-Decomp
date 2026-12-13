// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Configure__CountArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, const MethodInfo* method);
// RVA 0xe44dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Configure::CountArray2
              (Configure *__this,System_String *section,System_String *key,int i,void *method)

{
  undefined4 uVar1;
  Configure_Value *pCVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  System_String *key_00;
  System_String *key_01;
  void *extraout_r3;
  uint uVar6;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_00;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_24;
  undefined4 *puStack_20;
  
  pvVar5 = (void *)i;
  if (cRam0141ccd8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141ccd8 = '\x01';
    pvVar5 = extraout_r3;
  }
  pCVar2 = GetValue(__this,section,key,pvVar5);
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 2)) {
    return -1;
  }
  if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_24,0x17);
    iVar3 = (*(code *)*puStack_20)(iStack_24);
    bVar7 = i == 0;
    if (i >= 0) {
      bVar7 = iVar3 == i;
    }
    if (bVar7 || (i < 0 || iVar3 < i)) {
      return -1;
    }
    if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
      func_0x00e97d5c(&iStack_24,0x15);
      piVar4 = (int *)(*(code *)*puStack_20)(iStack_24,i);
      if (piVar4 != (int *)0x0) {
        uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
        if (((uVar6 <= *(byte *)(*piVar4 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar4 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c98c)) &&
           (piVar4 != (int *)0x0)) {
          func_0x00e97d5c(&iStack_24,0x17);
          iVar3 = (*(code *)*puStack_20)(iStack_24);
          return iVar3;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uStack_40 = 0x141ccd8;
  pvVar5 = extraout_r3_00;
  iStack_44 = i;
  if (cRam0141ccdc == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141ccdc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    pvVar5 = extraout_r3_01;
  }
  pCVar2 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_00,pvVar5);
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 2)) {
    return 0;
  }
  if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_4c,0x17);
    pvVar5 = (void *)(*(code *)*puStack_48)(uStack_4c);
    bVar7 = extraout_r3_00 == (void *)0x0;
    if ((int)extraout_r3_00 >= 0) {
      bVar7 = pvVar5 == extraout_r3_00;
    }
    if (bVar7 || ((int)extraout_r3_00 < 0 || (int)pvVar5 < (int)extraout_r3_00)) {
      return 0;
    }
    if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
      func_0x00e97d5c(&uStack_4c,0x15);
      piVar4 = (int *)(*(code *)*puStack_48)(uStack_4c,extraout_r3_00);
      if (piVar4 != (int *)0x0) {
        uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
        if (((uVar6 <= *(byte *)(*piVar4 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar4 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c98c)) &&
           (piVar4 != (int *)0x0)) {
          func_0x00e97d5c(&uStack_4c,0x17,piVar4);
          iVar3 = (*(code *)*puStack_48)(uStack_4c);
          bVar7 = iStack_24 == 0;
          if (-1 < iStack_24) {
            bVar7 = iVar3 == iStack_24;
          }
          if (bVar7 || (-1 >= iStack_24 || iVar3 < iStack_24)) {
            return 0;
          }
          func_0x00e97d5c(&uStack_4c,0x15,piVar4);
          piVar4 = (int *)(*(code *)*puStack_48)(uStack_4c,iStack_24);
          if (piVar4 == (int *)0x0) {
            return 0;
          }
          if (*piVar4 == *(int *)PTR_DAT_0127c380) {
            return (int)piVar4;
          }
          return 0;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  pCVar2 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_01,method_00)
  ;
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 0)) {
    return 0;
  }
  pCVar2->val_single = method_00;
  return 1;
}
