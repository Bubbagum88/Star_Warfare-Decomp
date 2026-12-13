// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Clear (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x41415c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Clear(UIMarquee *__this,void *method)

{
  undefined *puVar1;
  System_Collections_ArrayList *pSVar2;
  void *__this_00;
  
  puVar1 = (undefined *)(uint)bRam00e72daa;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x2d4b);
    puVar1 = &UNK_00a4ec0e;
    method = (void *)0x1;
    bRam00e72daa = 1;
  }
  __this_00 = __this->m_numsLst;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(__this_00,_DAT_00e69678);
  pSVar2 = __this->m_Controls;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x004241e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar2->klass + 0x1ac))(pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x1b0));
  return;
}
