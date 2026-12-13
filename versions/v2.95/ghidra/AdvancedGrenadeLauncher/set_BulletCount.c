// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedGrenadeLauncher__set_BulletCount (AdvancedGrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x9e87c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::set_BulletCount
               (AdvancedGrenadeLauncher *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c864 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d114;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x489);
    *(int *)PTR_DAT_0127d114 = iVar1;
    cRam0141c864 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}
