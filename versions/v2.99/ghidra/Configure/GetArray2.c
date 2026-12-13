// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Configure__GetArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, int32_t j, const MethodInfo* method);
// RVA 0x25d520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetArray2
          (Configure *__this,System_String *section,System_String *key,int i,int j,void *method)

{
  Configure_Value *pCVar1;
  int iVar2;
  int *piVar3;
  System_String *pSVar4;
  void *extraout_r3;
  void *method_00;
  System_String *pSVar5;
  System_Collections_ArrayList *pSVar6;
  
  method_00 = (void *)i;
  if (cRam00e726fe == '\0') {
    func_0x00b9583c(0x953);
    cRam00e726fe = '\x01';
    method_00 = extraout_r3;
  }
  pCVar1 = GetValue(__this,section,key,method_00);
  pSVar5 = (System_String *)0x0;
  if (pCVar1 == (Configure_Value *)0x0) {
    return (System_String *)0x0;
  }
  if (pCVar1->type != 2) {
    return (System_String *)0x0;
  }
  pSVar6 = pCVar1->val_array2;
  if (pSVar6 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)pSVar6->klass + 0x16c))
                    (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x170));
  if (((uint)i >> 0x1d & 4) != 0) {
    return (System_String *)0x0;
  }
  if (iVar2 <= i) {
    return (System_String *)0x0;
  }
  pSVar6 = pCVar1->val_array2;
  if (pSVar6 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = (int *)(**(code **)((int)pSVar6->klass + 0x15c))
                            (pSVar6,i,*(undefined4 *)((int)pSVar6->klass + 0x160));
  if (piVar3 != (int *)0x0) {
    if (((uint)*(byte *)(_DAT_00e635d0 + 0xac) <= (uint)*(byte *)(*piVar3 + 0xac)) &&
       (*(int *)(*(int *)(*piVar3 + 0x58) + (uint)*(byte *)(_DAT_00e635d0 + 0xac) * 4 + -4) ==
        _DAT_00e635d0)) goto LAB_0026d640;
  }
  func_0x00bbf674();
  piVar3 = (int *)0x0;
LAB_0026d640:
  iVar2 = (**(code **)(*piVar3 + 0x16c))(piVar3,*(undefined4 *)(*piVar3 + 0x170));
  if ((((j >> 0x1f & 6U) == 0) && (j < iVar2)) &&
     (pSVar4 = (System_String *)
               (**(code **)(*piVar3 + 0x15c))(piVar3,j,*(undefined4 *)(*piVar3 + 0x160)),
     pSVar4 != (System_String *)0x0)) {
    if (pSVar4->klass != _DAT_00e6359c) {
      pSVar4 = (System_String *)0x0;
    }
    pSVar5 = pSVar4;
  }
  return pSVar5;
}
