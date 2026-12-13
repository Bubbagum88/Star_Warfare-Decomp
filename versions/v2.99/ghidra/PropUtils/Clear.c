// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PropUtils__Clear (PropUtils_o* __this, const MethodInfo* method);
// RVA 0x3251dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropUtils::Clear(PropUtils *__this,void *method)

{
  System_Collections_Hashtable *pSVar1;
  
  pSVar1 = __this->m_Props;
  if (pSVar1 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00335208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x19c))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x1a0));
  return;
}
