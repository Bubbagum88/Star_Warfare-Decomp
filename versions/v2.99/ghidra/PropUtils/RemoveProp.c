// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PropUtils__RemoveProp (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x32520c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropUtils::RemoveProp(PropUtils *__this,System_String *key,void *method)

{
  System_Collections_Hashtable *pSVar1;
  
  pSVar1 = __this->m_Props;
  if (pSVar1 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00335240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1b4))(pSVar1,key,*(undefined4 *)((int)pSVar1->klass + 0x1b8));
  return;
}
