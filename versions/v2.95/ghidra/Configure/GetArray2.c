// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Configure__GetArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, int32_t j, const MethodInfo* method);
// RVA 0xe45bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetArray2
          (Configure *__this,System_String *section,System_String *key,int i,int j,void *method)

{
  undefined4 uVar1;
  Configure_Value *pCVar2;
  int iVar3;
  int *piVar4;
  System_String *pSVar5;
  uint uVar6;
  System_String *key_00;
  void *extraout_r3;
  void *method_00;
  void *method_01;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  method_00 = (void *)i;
  if (cRam0141ccdc == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141ccdc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    method_00 = extraout_r3;
  }
  pCVar2 = GetValue(__this,section,key,method_00);
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 2)) {
    return (System_String *)0x0;
  }
  if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    bVar7 = i == 0;
    if (i >= 0) {
      bVar7 = iVar3 == i;
    }
    if (bVar7 || (i < 0 || iVar3 < i)) {
      return (System_String *)0x0;
    }
    if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
      func_0x00e97d5c(&uStack_28,0x15);
      piVar4 = (int *)(*(code *)*puStack_24)(uStack_28,i);
      if (piVar4 != (int *)0x0) {
        uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
        if (((uVar6 <= *(byte *)(*piVar4 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar4 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c98c)) &&
           (piVar4 != (int *)0x0)) {
          func_0x00e97d5c(&uStack_28,0x17,piVar4);
          iVar3 = (*(code *)*puStack_24)(uStack_28);
          bVar7 = j == 0;
          if (-1 < j) {
            bVar7 = iVar3 == j;
          }
          if (bVar7 || (-1 >= j || iVar3 < j)) {
            return (System_String *)0x0;
          }
          func_0x00e97d5c(&uStack_28,0x15,piVar4);
          pSVar5 = (System_String *)(*(code *)*puStack_24)(uStack_28,j);
          if (pSVar5 == (System_String *)0x0) {
            return (System_String *)0x0;
          }
          if (pSVar5->klass == *(void **)PTR_DAT_0127c380) {
            return pSVar5;
          }
          return (System_String *)0x0;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  pCVar2 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_00,method_01)
  ;
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 0)) {
    return (System_String *)0x0;
  }
  pCVar2->val_single = method_01;
  return (System_String *)0x1;
}
