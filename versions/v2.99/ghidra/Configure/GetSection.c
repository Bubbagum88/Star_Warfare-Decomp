// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Configure_Section_o* Configure__GetSection (Configure_o* __this, System_String_o* section, const MethodInfo* method);
// RVA 0x25d75c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Configure_Section * Configure::GetSection(Configure *__this,System_String *section,void *method)

{
  bool bVar1;
  int iVar2;
  Configure_Section *pCVar3;
  System_Collections_ArrayList *pSVar4;
  System_String *a;
  int iVar5;
  
  if (cRam00e726ff == '\0') {
    func_0x00b9583c(0x954);
    cRam00e726ff = '\x01';
  }
  iVar5 = 0;
  while( true ) {
    pSVar4 = __this->m_configure;
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pSVar4->klass + 0x16c))
                      (pSVar4,*(undefined4 *)((int)pSVar4->klass + 0x170));
    if (iVar2 <= iVar5) {
      return (Configure_Section *)0x0;
    }
    pSVar4 = __this->m_configure;
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    pCVar3 = (Configure_Section *)
             (**(code **)((int)pSVar4->klass + 0x15c))
                       (pSVar4,iVar5,*(undefined4 *)((int)pSVar4->klass + 0x160));
    if (pCVar3 == (Configure_Section *)0x0) break;
    if (((uint)*(byte *)((int)pCVar3->klass + 0xac) < (uint)*(byte *)(_DAT_00e65120 + 0xac)) ||
       (*(int *)(*(int *)((int)pCVar3->klass + 0x58) + (uint)*(byte *)(_DAT_00e65120 + 0xac) * 4 +
                -4) != _DAT_00e65120)) break;
    a = pCVar3->section;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,a,section,(void *)0x0);
    iVar5 = iVar5 + 1;
    if (bVar1) {
      return pCVar3;
    }
  }
  pCVar3 = (Configure_Section *)func_0x00bbf674();
  if (cRam00e72705 == '\0') {
    func_0x00b9583c(0x241e);
    cRam00e72705 = '\x01';
  }
  pSVar4 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  pCVar3->values = pSVar4;
  return pCVar3;
}
