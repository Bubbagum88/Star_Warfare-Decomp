// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Configure__CountArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0x25d394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Configure::CountArray2(Configure *__this,System_String *section,System_String *key,void *method)

{
  Configure_Value *pCVar1;
  int iVar2;
  System_Collections_ArrayList *pSVar3;
  
  pCVar1 = GetValue(__this,section,key,method);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
    return -1;
  }
  pSVar3 = pCVar1->val_array2;
  if (pSVar3 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0026d3d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)((int)pSVar3->klass + 0x16c))
                    (pSVar3,*(undefined4 *)((int)pSVar3->klass + 0x170));
  return iVar2;
}
