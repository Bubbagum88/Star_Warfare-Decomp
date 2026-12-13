// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* PropUtils__GetString (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x325b14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PropUtils::GetString(PropUtils *__this,System_String *key,void *method)

{
  int iVar1;
  int *piVar2;
  System_String *pSVar3;
  System_Collections_Hashtable *pSVar4;
  
  if (cRam00e72a78 == '\0') {
    func_0x00b9583c(0x2005);
    cRam00e72a78 = '\x01';
  }
  pSVar4 = __this->m_Props;
  if (pSVar4 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar4->klass + 0x1bc))
                    (pSVar4,key,*(undefined4 *)((int)pSVar4->klass + 0x1c0));
  if (iVar1 == 1) {
    pSVar4 = __this->m_Props;
    if (pSVar4 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)((int)pSVar4->klass + 0x17c))
                      (pSVar4,key,*(undefined4 *)((int)pSVar4->klass + 0x180));
    if (iVar1 != 0) {
      pSVar4 = __this->m_Props;
      if (pSVar4 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      piVar2 = (int *)(**(code **)((int)pSVar4->klass + 0x17c))
                                (pSVar4,key,*(undefined4 *)((int)pSVar4->klass + 0x180));
      if (piVar2 == (int *)0x0) {
        func_0x00bbf674();
      }
                    /* WARNING: Could not recover jumptable at 0x00335c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar3 = (System_String *)
               (**(code **)(*piVar2 + 0xcc))(piVar2,*(undefined4 *)(*piVar2 + 0xd0));
      return pSVar3;
    }
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
}
