// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Configure__CountArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, const MethodInfo* method);
// RVA 0x25d3e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Configure::CountArray2
              (Configure *__this,System_String *section,System_String *key,int i,void *method)

{
  Configure_Value *pCVar1;
  int iVar2;
  int *piVar3;
  void *extraout_r3;
  void *method_00;
  System_Collections_ArrayList *pSVar4;
  
  method_00 = (void *)i;
  if (cRam00e726fd == '\0') {
    func_0x00b9583c(0x951);
    cRam00e726fd = '\x01';
    method_00 = extraout_r3;
  }
  pCVar1 = GetValue(__this,section,key,method_00);
  if ((pCVar1 != (Configure_Value *)0x0) && (pCVar1->type == 2)) {
    pSVar4 = pCVar1->val_array2;
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pSVar4->klass + 0x16c))
                      (pSVar4,*(undefined4 *)((int)pSVar4->klass + 0x170));
    if ((((uint)i >> 0x1d & 4) == 0) && (i < iVar2)) {
      pSVar4 = pCVar1->val_array2;
      if (pSVar4 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      piVar3 = (int *)(**(code **)((int)pSVar4->klass + 0x15c))
                                (pSVar4,i,*(undefined4 *)((int)pSVar4->klass + 0x160));
      if (piVar3 != (int *)0x0) {
        if (((uint)*(byte *)(_DAT_00e635d0 + 0xac) <= (uint)*(byte *)(*piVar3 + 0xac)) &&
           (*(int *)(*(int *)(*piVar3 + 0x58) + (uint)*(byte *)(_DAT_00e635d0 + 0xac) * 4 + -4) ==
            _DAT_00e635d0)) {
                    /* WARNING: Could not recover jumptable at 0x0026d500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar2 = (**(code **)(*piVar3 + 0x16c))(piVar3,*(undefined4 *)(*piVar3 + 0x170));
          return iVar2;
        }
      }
      func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  return -1;
}
