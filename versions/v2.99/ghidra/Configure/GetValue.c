// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Configure_Value_o* Configure__GetValue (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0x25d0c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Configure_Value *
Configure::GetValue(Configure *__this,System_String *section,System_String *key,void *method)

{
  bool bVar1;
  Configure_Section *pCVar2;
  int iVar3;
  System_String *extraout_r2;
  System_Collections_ArrayList *pSVar4;
  System_String *pSVar5;
  int iVar6;
  Configure_Value *pCVar7;
  
  pSVar5 = key;
  if (cRam00e72700 == '\0') {
    func_0x00b9583c(0x955);
    cRam00e72700 = '\x01';
    pSVar5 = extraout_r2;
  }
  pCVar2 = GetSection(__this,section,pSVar5);
  pCVar7 = (Configure_Value *)0x0;
  if (pCVar2 != (Configure_Section *)0x0) {
    iVar6 = 0;
    do {
      pSVar4 = pCVar2->values;
      if (pSVar4 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = (**(code **)((int)pSVar4->klass + 0x16c))
                        (pSVar4,*(undefined4 *)((int)pSVar4->klass + 0x170));
      if (iVar3 <= iVar6) {
        return (Configure_Value *)0x0;
      }
      pSVar4 = pCVar2->values;
      if (pSVar4 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pCVar7 = (Configure_Value *)
               (**(code **)((int)pSVar4->klass + 0x15c))
                         (pSVar4,iVar6,*(undefined4 *)((int)pSVar4->klass + 0x160));
      if (pCVar7 == (Configure_Value *)0x0) {
LAB_0026d21c:
        func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (((uint)*(byte *)((int)pCVar7->klass + 0xac) < (uint)*(byte *)(_DAT_00e65124 + 0xac)) ||
         (*(int *)(*(int *)((int)pCVar7->klass + 0x58) + (uint)*(byte *)(_DAT_00e65124 + 0xac) * 4 +
                  -4) != _DAT_00e65124)) goto LAB_0026d21c;
      pSVar5 = pCVar7->key;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,pSVar5,key,(void *)0x0);
      iVar6 = iVar6 + 1;
    } while (!bVar1);
  }
  return pCVar7;
}
