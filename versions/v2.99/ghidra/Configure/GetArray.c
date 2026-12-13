// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Configure__GetArray (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, const MethodInfo* method);
// RVA 0x25d284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetArray(Configure *__this,System_String *section,System_String *key,int i,void *method)

{
  Configure_Value *pCVar1;
  int iVar2;
  System_String *pSVar3;
  void *extraout_r3;
  void *method_00;
  System_String *pSVar4;
  System_Collections_ArrayList *pSVar5;
  
  method_00 = (void *)i;
  if (cRam00e726fc == '\0') {
    func_0x00b9583c(0x952);
    cRam00e726fc = '\x01';
    method_00 = extraout_r3;
  }
  pCVar1 = GetValue(__this,section,key,method_00);
  pSVar4 = (System_String *)0x0;
  if ((pCVar1 != (Configure_Value *)0x0) && (pCVar1->type == 1)) {
    pSVar5 = pCVar1->val_array;
    if (pSVar5 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pSVar5->klass + 0x16c))
                      (pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x170));
    if ((((uint)i >> 0x1d & 4) == 0) && (i < iVar2)) {
      pSVar5 = pCVar1->val_array;
      if (pSVar5 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pSVar3 = (System_String *)
               (**(code **)((int)pSVar5->klass + 0x15c))
                         (pSVar5,i,*(undefined4 *)((int)pSVar5->klass + 0x160));
      if (pSVar3 != (System_String *)0x0) {
        if (pSVar3->klass != _DAT_00e6359c) {
          pSVar3 = (System_String *)0x0;
        }
        pSVar4 = pSVar3;
      }
    }
  }
  return pSVar4;
}
