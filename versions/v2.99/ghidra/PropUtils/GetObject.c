// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* PropUtils__GetObject (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x325360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PropUtils::GetObject(PropUtils *__this,System_String *key,void *method)

{
  int iVar1;
  void *pvVar2;
  System_Collections_Hashtable *pSVar3;
  
  pSVar3 = __this->m_Props;
  if (pSVar3 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar3->klass + 0x1bc))
                    (pSVar3,key,*(undefined4 *)((int)pSVar3->klass + 0x1c0));
  if (iVar1 != 1) {
    return (void *)0x0;
  }
  pSVar3 = __this->m_Props;
  if (pSVar3 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x003353c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = (void *)(**(code **)((int)pSVar3->klass + 0x17c))
                             (pSVar3,key,*(undefined4 *)((int)pSVar3->klass + 0x180));
  return pvVar2;
}
