// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__Clear (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x4b1204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Clear(UIDragGrid *__this,void *method)

{
  uint uVar1;
  System_Collections_ArrayList *pSVar2;
  void *__this_00;
  
  uVar1 = (uint)bRam00e72f4e;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2c64);
    uVar1 = 0x9b1d0a;
    method = (void *)0x1;
    bRam00e72f4e = 1;
  }
  __this_00 = __this->m_dragIcons;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(__this_00,_DAT_00e6955c);
  pSVar2 = __this->m_Controls;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(__this,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00424220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar2->klass + 0x1ac))(pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x1b0));
  return;
}
