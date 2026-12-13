// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PropUtils__SetProp (PropUtils_o* __this, System_String_o* key, Il2CppObject* value, const MethodInfo* method);
// RVA 0x3252c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropUtils::SetProp(PropUtils *__this,System_String *key,void *value,void *method)

{
  int iVar1;
  System_Collections_Hashtable *pSVar2;
  
  pSVar2 = __this->m_Props;
  if (pSVar2 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar2->klass + 0x1bc))
                    (pSVar2,key,*(undefined4 *)((int)pSVar2->klass + 0x1c0));
  if (iVar1 == 1) {
    pSVar2 = __this->m_Props;
    if (pSVar2 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar2->klass + 0x1b4))
              (pSVar2,key,*(undefined4 *)((int)pSVar2->klass + 0x1b8));
  }
  pSVar2 = __this->m_Props;
  if (pSVar2 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0033535c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar2->klass + 0x184))
            (pSVar2,key,value,*(undefined4 *)((int)pSVar2->klass + 0x188));
  return;
}
